
struct PathGatePosition {
    float xLeft, zLeft;
    float xRight, zRight;
    float xOuter, zOuter;
};

typedef struct PathGatePosition PathGatePosition;

struct AiPathSet {
    PathGatePosition* positions;
    char* other;
};

typedef struct AiPathSet AiPathSet;

extern AiPathSet* AiDrivingPaths[];
