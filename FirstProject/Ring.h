#include "Point.h"
class Ring {
private:
    
    void DrawQuad(Point v1, Point v2, Point v3, Point v4);

public:
    Ring();
    void DrawWheel(Point center, float radius, float width, int segments); // Now public!
    
};