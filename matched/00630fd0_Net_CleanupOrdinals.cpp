// STATUS: MATCH
// DOES: [Network] Shuts the Windows and LIVE network libraries down.
// NAME: Netlib::NetworkManager::ShutdownLibraries
void __cdecl Ordinal_5311();
void __cdecl Ordinal_2();
void __cdecl Ordinal_52();

struct GlobalCleanup {
    void Method633080();
};
extern GlobalCleanup g_cleanup_153b580;

struct SubCleanup {
    void Method65ebe0();
};

struct NetOrdinals {
    unsigned char flag_0;
    char pad_1[0xab];
    SubCleanup sub_ac;
    void CleanupOrdinals();
};

// FUNCTION: 00630fd0
void NetOrdinals::CleanupOrdinals() {
    Ordinal_5311();
    Ordinal_2();
    Ordinal_52();
    g_cleanup_153b580.Method633080();
    sub_ac.Method65ebe0();
    flag_0 = 0;
}
