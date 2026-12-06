// STATUS: MATCH
void* __stdcall Thunk_FUN_0065a760(void* p);

struct ObjCmpChild {
    void CompareSessionRecords(void* rec);
};

// FUNCTION: 0068e600
void __stdcall Obj_InitChildAtOffset0xD4(char* p) {
    char* r = (char*)Thunk_FUN_0065a760(p + 0xd4);
    ObjCmpChild* c = (ObjCmpChild*)(p + 0x18);
    c->CompareSessionRecords(r + 0xe4);
}
