#ifndef SHIP_H
#define SHIP_H

#include “math3d.h”

#define SHIP_VERT_COUNT 24

extern Vec3 ship_verts[SHIP_VERT_COUNT];
extern int ship_edges[][2];

void ship_init();
void ship_draw();

#endif

