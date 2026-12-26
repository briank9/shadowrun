// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears the value behind the first argument; virtual function 07 of hkMultiRayShape.
// NAME: hkMultiRayShape_Obj_Clear

struct hkMultiRayShape {
    void vf07(unsigned char* out, int a, int b);
};

// FUNCTION: 00a5f680
void hkMultiRayShape::vf07(unsigned char* out, int a, int b) {
    *out = 0;
}
