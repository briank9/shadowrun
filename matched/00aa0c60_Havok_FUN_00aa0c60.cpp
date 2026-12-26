// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] For loading older Havok files, class hkVehicleInstanceWheelInfo: clears the pointer to the body the wheel touches.
// NAME: hkVersion_WheelInfo_ContactBody_00aa0c60
extern int g_aa0c60_key;
struct Obj550a { void Init(int a, const int* k); unsigned char* Check(unsigned char* f); int* Last(int z); };
struct Frame550a { char p[3]; unsigned char b; Obj550a obj; int t; };

// FUNCTION: 00aa0c60
void Fn550a(int x, int a) {
    Frame550a fr;
    fr.obj.Init(a, &g_aa0c60_key);
    if (*fr.obj.Check(&fr.b) != 0) {
        *fr.obj.Last(0) = 0;
    }
}
