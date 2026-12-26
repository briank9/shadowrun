// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Shuts the menu library down: frees all objects, removes the 31 standard classes and frees tables, locks and memory; 1 when it was not started.
// NAME: XuiUninit
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned long idx);
void __stdcall SafeFree_Object(void* p);                // 0x427720

struct ClassList {
    void NotifyFlaggedItems();                          // 0xb9965a
    void FreeSlotArray();                               // 0xb9962e
};
struct Entry { int k; void* a; void* b; };
struct Node { int n0; int n1; Entry* val; };
struct HashTable {
    Node* buckets[27];
    Node* First() {
        for (int i = 0; i < 27; i++)
            if (buckets[i]) return buckets[i];
        return 0;
    }
    void Next(Node** it);                               // 0xb76099
    void FreeBuckets();                                 // 0xb7af3c
};
struct ResA { void Release(); };                        // 0xb77a10
struct ResB { void Release(); };                        // 0xb77c8c

extern int g_xuiInitCount;          // 0x198729c
extern void* g_xuiObj;              // 0x19872a0
extern unsigned long g_xuiTls;      // 0x1165e98
extern ClassList g_classList;       // 0x19872c8
extern HashTable g_hash;            // 0x19874f0
extern ResA g_resA;                 // 0x19872a8
extern ResB g_resB;                 // 0x19872b4
extern int g_xui1234;               // 0x1987234
extern int g_xui72a4;               // 0x19872a4

void __stdcall Resource_UnloadByName(void* name);       // 0xb85097
void __stdcall Xui_CreateElementNode(void* a, void* b); // 0xb84ef3
void Class_ReleaseAllItems();                           // 0xb84488
void Global_FreeListChain();                            // 0xb85434
void Xui_Shut1();                                       // 0xb7e153
void Subsystem_ShutdownOnce();                          // 0xb87a47
void Global_SetInvalidHandle();                         // 0xb80696

void U00(); void U01(); void U02(); void U03(); void U04(); void U05(); void U06(); void U07();
void U08(); void U09(); void U10(); void U11(); void U12(); void U13(); void U14(); void U15();
void U16(); void U17(); void U18(); void U19(); void U20(); void U21(); void U22(); void U23();
void U24(); void U25(); void U26(); void U27(); void U28(); void U29(); void U30();

// FUNCTION: 00b7cb2f
int Xui_ShutdownAndUnregisterAll()
{
    if (g_xuiInitCount == 0)
        return 1;
    SafeFree_Object(g_xuiObj);
    g_xuiObj = 0;
    if (g_xuiTls != 0xffffffff) {
        TlsFree(g_xuiTls);
        g_xuiTls = 0xffffffff;
    }
    g_classList.NotifyFlaggedItems();
    g_classList.FreeSlotArray();
    void (*fns[31])() = {
        U00, U01, U02, U03, U04, U05, U06, U07, U08, U09, U10, U11, U12, U13, U14, U15,
        U16, U17, U18, U19, U20, U21, U22, U23, U24, U25, U26, U27, U28, U29, U30 };
    for (unsigned i = 0; i < 31; i++)
        fns[i]();
    Node* it = g_hash.First();
    while (it) {
        Entry* e = it->val;
        SafeFree_Object(e->a);
        SafeFree_Object(e->b);
        SafeFree_Object(e);
        g_hash.Next(&it);
    }
    g_hash.FreeBuckets();
    Resource_UnloadByName(0);
    Xui_CreateElementNode(0, 0);
    Class_ReleaseAllItems();
    Global_FreeListChain();
    Xui_Shut1();
    Subsystem_ShutdownOnce();
    Global_SetInvalidHandle();
    g_resA.Release();
    g_resB.Release();
    g_xui1234 = 0;
    g_xui72a4 = 0;
    g_xuiInitCount = 0;
    return 0;
}
