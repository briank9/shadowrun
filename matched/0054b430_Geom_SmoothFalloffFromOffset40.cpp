// STATUS: MATCH
// DOES: [Lights] Computes how much a light is weakened to its side for a place; passes on to the function for the light cone.
struct GeomVec3 {
    float x;
    float y;
    float z;
};

void __stdcall Geom_SmoothFalloffDistance(GeomVec3* v);

// FUNCTION: 0054b430
void __stdcall Geom_SmoothFalloffFromOffset40(int param_1) {
    GeomVec3 v;
    v.x = *(float*)(param_1 + 0x40);
    v.y = *(float*)(param_1 + 0x44);
    v.z = *(float*)(param_1 + 0x48);
    Geom_SmoothFalloffDistance(&v);
}
