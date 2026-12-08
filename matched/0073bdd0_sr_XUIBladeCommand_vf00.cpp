// STATUS: 50.5% switch/jump-table shape and frame (cookie at +0x50) close; calls and cases approximate; real size 457 (TSV 58)
void* __cdecl RtCast11(int* p);
void __stdcall Destroy3(int a, int b, int c);
void __stdcall Destroy3b(int a, int b, int c);
struct Moniker { char buf[0x40]; Moniker(void* p); bool Check(int a, int b); };
struct Glob {
    void Fn4(int a, int b);
    void Fn688(void* a, void* b);
    void Fn682(void* a, void* b);
};
extern Glob g_glob;
extern int g_table[];
extern int g_state;
extern int g_flag480;
extern char* g_ptr1279;
bool Class_IsStateActive();
bool Glob_Check42c500(Glob* g);
bool Fn711f40(int a, int b);

struct Base {
    int vptr;
    int field_04;
    int field_08;
    char pad_0c[0x4c];
    int f58;
    int f5c;
};

struct XUIBladeCommand {
    Base base;
    void vf00();
};

// FUNCTION: 0073bdd0
void XUIBladeCommand::vf00() {
    char pad_loc[0x10];
    Base* b = &base;
    switch (b->field_04) {
    case 0x11: {
        int* piVar1 = &b->field_08;
        if (g_table[b->field_08] != 0) {
            Moniker mk((char*)RtCast11(piVar1) + 8);
            if (mk.Check(b->f58, b->f5c) && *(char*)(g_ptr1279 + 0x2d4) != 0) break;
        }
        Destroy3(*piVar1, b->f58, b->f5c);
        break;
    }
    case 0x12:
        Destroy3b(b->field_08, b->f58, b->f5c);
        return;
    case 0x13:
        g_glob.Fn4(4, 0);
        return;
    case 0x21:
        Destroy3(b->field_08, b->f58, b->f5c);
        return;
    case 0x22:
        if (g_state == 7 && !Class_IsStateActive() && g_flag480 != 1 && g_table[b->field_08] != 0) {
            void* p = (char*)RtCast11(&b->field_08) + 8;
            g_glob.Fn688(p, (void*)((char*)b + 0x10));
            return;
        }
        break;
    case 0x23:
        if (g_state == 7 && !Class_IsStateActive() && g_flag480 != 1 && g_table[b->field_08] != 0) {
            void* p = (char*)RtCast11(&b->field_08) + 8;
            g_glob.Fn682(p, (void*)((char*)b + 0x10));
            return;
        }
        break;
    }
}
