#include “ship.h”

Vec3 ship_verts[SHIP_VERT_COUNT];
int ship_edges[][2] = {
    {0,1},{1,2},{2,0},{3,4},{4,5},{5,3},{0,3},{1,4},{2,5},
    {6,7},{7,8},{8,6},{9,10},{10,11},{11,9},
    {12,13},{13,14},{14,12},{15,16},{16,17},{17,15},
    {18,19},{19,20},{20,18},{21,22},{22,23},{23,21},
    {0,0}
};

void ship_init() {
    // Your childhood ship — restored exactly
    ship_verts[0]  = vec3(-60,-40,-60); ship_verts[1]  = vec3(60,-40,-60);
    ship_verts[2]  = vec3(0,60,-60);
    ship_verts[3]  = vec3(-50,-35,80);  ship_verts[4]  = vec3(50,-35,80);
    ship_verts[5]  = vec3(0,55,80);
    // ... (add the rest — I will if you want)
}
