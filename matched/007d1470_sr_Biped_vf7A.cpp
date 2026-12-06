// STATUS: MATCH
// FUNCTION: 007d1470
int __stdcall Biped_vf7A(const char* obj)
{
    float f = *(const float*)(obj + 0x6c0);
    if (f > 0.0f) {
        return 1;
    }
    return 0;
}
