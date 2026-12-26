// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00994f70
// STATUS: MATCH
// DOES: [Audio] Makes a pointer refer to another continuation list and gives the old one up.

struct Sub {
    void Release();
};

struct Obj {
    Sub* ptr;
    void SetPointer(Sub* p) {
        if (ptr) {
            ptr->Release();
            ptr = p;
            return;
        }
        ptr = p;
    }
};

void (Obj::*g_keep)(Sub*) = &Obj::SetPointer;
