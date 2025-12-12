#ifndef MATH3D_H
#define MATH3D_H

typedef struct { float x, y, z; } Vec3;

Vec3 vec3(float x, float y, float z);
Vec3 vec3_add(Vec3 a, Vec3 b);
Vec3 vec3_rot_y(Vec3 v, float angle);
Vec3 vec3_rot_x(Vec3 v, float angle);
Vec3 vec3_rot_z(Vec3 v, float angle);

#endif
