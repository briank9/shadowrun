// STATUS: 48.0% vcall tail: cl loads the slot into edx and calls through eax; original does mov eax,[ecx]; jmp [eax+0x14] (memory jmp). Wwise, 4 tries.
typedef int (__thiscall *VF_S5)(void*, int);
struct Eng_009d3000 {
    char pad[8];
    void* p;
    char pad2[0xc];
    volatile unsigned char flag;
    int Go(int a) {
        if (!flag) { void* o = p; VF_S5 f = (VF_S5)(*(void***)o)[5]; return f(o, a); }
        return 1;
    }
};
// FUNCTION: 009d3000
int FUN_009d3000(Eng_009d3000* e, int a) { return e->Go(a); }
