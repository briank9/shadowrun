// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall SafeFree_Object(int p);

// FUNCTION: 00b7f1f3
void __stdcall Obj_FreeFieldsAndSelf(int* p) {
    if (p != 0) {
        SafeFree_Object(p[0]);
        SafeFree_Object(p[1]);
        SafeFree_Object(p[2]);
        SafeFree_Object(p[4]);
        SafeFree_Object((int)p);
    }
}
