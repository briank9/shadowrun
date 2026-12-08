// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
void __stdcall Obj_Destroy(struct RefObj* o);
void __stdcall Obj_FreeMem(struct RefObj* o);
struct RefObj {
    char pad_0[0x18];
    long rc;
    char pad_1c[0x8];
    unsigned char flags;
};
// FUNCTION: 00b97252
int __stdcall Obj_DecRefAndFree(RefObj* o) {
    long r = InterlockedDecrement(&o->rc);
    if (r == 0) {
        if (!(o->flags & 4)) {
            Obj_Destroy(o);
            Obj_FreeMem(o);
        } else {
            Obj_Destroy(o);
        }
    }
    return r;
}
