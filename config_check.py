import sys
import yaml

def load(path_in):
    config = None
    with open(path_in, "r") as f:
        config = yaml.load(f.read(), Loader=yaml.FullLoader)
    return config

def check_duplicate_segment_addresses(config):
    duplicates = {}
    found = False
    if 'segments' not in config:
        print('No segments found in config')
        return False
    for segment in config['segments']:
        if type(segment) is not list:
            for subsegment in segment['subsegments']:
                seg_address = None
                seg_type = None
                seg_name = None
                if type(subsegment) == list:
                    seg_address = subsegment[0]
                    seg_type = subsegment[1]
                    seg_name = subsegment[2]
                else:
                    seg_name = subsegment['name']
                    seg_type = subsegment['type']
                    seg_address = subsegment['vram']
                if (seg_type not in duplicates) or (duplicates[seg_type] is None):
                    duplicates[seg_type] = []

                if seg_address in duplicates[seg_type]:
                    found = True
                    print(f"Found duplicate segment (by address) in {segment['name']}")
                    print(f"Segment [0x{seg_address:x}, {seg_type}, {seg_name}]")
                    print(f"Original: {subsegment} in {segment['name']}")
                else:
                    duplicates[seg_type].append(seg_address)

    return not found

def check_duplicate_segment_names(config):
    duplicates = {}
    found = False
    if 'segments' not in config:
        print('No segments found in config')
        return False
    for segment in config['segments']:
        if type(segment) is not list:
            for subsegment in segment['subsegments']:
                seg_address = None
                seg_type = None
                seg_name = None
                if type(subsegment) == list:
                    seg_address = subsegment[0]
                    seg_type = subsegment[1]
                    seg_name = subsegment[2]
                else:
                    seg_name = subsegment['name']
                    seg_type = subsegment['type']
                    seg_address = subsegment['vram']
                if (seg_type not in duplicates) or (duplicates[seg_type] is None):
                    duplicates[seg_type] = []

                if seg_name in duplicates[seg_type]:
                    found = True
                    print(f"Found duplicate segment (by name) in {segment['name']}")
                    print(f"Segment [0x{seg_address:x}, {seg_type}, {seg_name}]")
                    print(f"Original: {subsegment} in {segment['name']}")
                else:
                    duplicates[seg_type].append(seg_name)

    return not found


# Checks that the data and ro are valid asm names
# if there is no asm found it marks as invalid
def check_valid_name(config, all=False):
    seen = { 'asm': [], 'c': []}
    found = False
    if 'segments' not in config:
        print('No segments found in config')
        return False
    for segment in config['segments']:
        if type(segment) is not list:
            for subsegment in segment['subsegments']:
                seg_address = None
                seg_type = None
                seg_name = None
                if type(subsegment) == list:
                    seg_address = subsegment[0]
                    seg_type = subsegment[1]
                    seg_name = subsegment[2]
                else:
                    seg_name = subsegment['name']
                    seg_type = subsegment['type']
                    seg_address = subsegment['vram']
                if (seg_type not in seen) or (seen[seg_type] is None):
                    seen[seg_type] = []

                if seg_type == 'asm' or seg_type == 'c':
                    # Save this as we want to know which exist
                    seen[seg_type].append(seg_name)

                if seg_type == 'data' or seg_type == '.data':
                    if seg_name not in seen['asm'] and seg_name not in seen['c']:
                        if all or not seg_name.startswith('dat/'):
                            found = True
                            print(f"Found unmatching data segment in {segment['name']}")
                            print(f"Segment [0x{seg_address:x}, {seg_type}, {seg_name}]")
                if seg_type == 'rodata' or seg_type == '.rodata':
                    if seg_name not in seen['asm'] and seg_name not in seen['c']:
                        if all or not seg_name.startswith('ro/'):
                            found = True
                            print(f"Found unmatching ro segment in {segment['name']}")
                            print(f"Segment [0x{seg_address:x}, {seg_type}, {seg_name}]")

    return not found


def check_yaml(args):
    path_in = args[1]
    config = load(path_in)

    valid = check_duplicate_segment_names(config)
    valid &= check_duplicate_segment_addresses(config)
    strict_names = False
    if len(args) > 2:
        strict_names = args[2] == '1'
    valid &= check_valid_name(config, strict_names)
    if not valid:
        print("Config failed")
    else:
        print("Config OK")


if __name__ == "__main__":
    check_yaml(sys.argv)
