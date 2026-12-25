// STATUS: MATCH
// DOES: [Core] C runtime: first step of the start: sets the kind of program and prepares the lists of functions for the end.
// FUNCTION: 0x00989608
// FLAGS: /O1

struct DosHdr_00989608 {
    unsigned short e_magic;
    char pad[0x3a];
    int e_lfanew;
};
struct PeHdr_00989608 {
    unsigned int Sig;
    char pad1[0x14];
    unsigned short Magic;
    char pad2[0x5a];
    unsigned int NumRva32;
    char pad3[0x70];
    unsigned int ComDir32;
};
struct PeHdr64_00989608 {
    unsigned int Sig;
    char pad1[0x14];
    unsigned short Magic;
    char pad2[0x6a];
    unsigned int NumRva64;
    char pad3[0x70];
    unsigned int ComDir64;
};

extern DosHdr_00989608 __ImageBase;
extern int g_managedapp_00989608;
extern int g_onexitbegin_00989608;
extern int g_onexitend_00989608;
extern int g_fmode_00989608;
extern int g_commode_00989608;
extern int g_adjust_fdiv_00989608;
extern int g_defaultmatherr_00989608;
extern int g_newmode_00989608;

extern void (__cdecl *g_set_app_type)(int);
extern int (__cdecl *g_encode_pointer)(void*);
extern int* (__cdecl *g_p_fmode)();
extern int* (__cdecl *g_p_commode)();
extern int* g_p_adjust_fdiv;
extern void (__cdecl *g_setusermatherr)(void*);
extern void (__cdecl *g_set_new_mode)(int);

extern void __cdecl _RTC_Initialize_00989608();
extern void __cdecl _matherr_00989608();
extern void __cdecl _setdefaultprecision_00989608();
extern void __cdecl _setargv_00989608();

static __forceinline int check_managed_app() {
    if (__ImageBase.e_magic != 0x5a4d) return 0;
    PeHdr_00989608* pe = (PeHdr_00989608*)((char*)&__ImageBase + __ImageBase.e_lfanew);
    if (pe->Sig != 0x4550) return 0;
    switch (pe->Magic) {
    case 0x10b:
        if (pe->NumRva32 <= 0xe) return 0;
        return pe->ComDir32 != 0;
    case 0x20b: {
        PeHdr64_00989608* pe64 = (PeHdr64_00989608*)pe;
        if (pe64->NumRva64 <= 0xe) return 0;
        return pe64->ComDir64 != 0;
    }
    default:
        return 0;
    }
}

int __cdecl pre_c_init_00989608() {
    g_managedapp_00989608 = check_managed_app();
    g_set_app_type(2);
    g_onexitend_00989608 = g_onexitbegin_00989608 = g_encode_pointer((void*)-1);
    *g_p_fmode() = g_fmode_00989608;
    *g_p_commode() = g_commode_00989608;
    g_adjust_fdiv_00989608 = *g_p_adjust_fdiv;
    _RTC_Initialize_00989608();
    _setargv_00989608();
    if (!g_defaultmatherr_00989608) {
        g_setusermatherr((void*)_matherr_00989608);
    }
    _setdefaultprecision_00989608();
    if (g_newmode_00989608 == -1) {
        g_set_new_mode(-1);
    }
    return 0;
}
