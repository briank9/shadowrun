// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Registers all screen classes of the game with the menu system.
// NAME: CXUISceneManager::RegisterClasses
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_resHeap;                                  // 0x011e18b8
void __stdcall Global_SetDwordValue(void* p);            // 0x00ba4712
void Fn_004102d0();
void F_415750();
void F_4157c0();
void F_415830();
void F_415ac0();
void F_4161e0();
void F_416870();
void F_416a20();
void F_416ef0();
void F_416f60();
void F_4170c0();
void F_417130();
void F_417b70();
void F_418680();
void F_418780();
void F_41a0e0();
void F_41a1d0();
void F_41a810();
void F_41b370();
void F_41caa0();
void F_41cba0();
void F_41cca0();
void F_41cda0();
void F_41cea0();
void F_41cfa0();
void F_41d0f0();
void F_41d240();
void F_41d340();
void F_41d440();
void F_41d540();
void F_41d640();
void F_41d740();
void F_41d840();
void F_41d940();
void F_41da40();
void F_41db40();
void F_41dc40();
void F_41dd40();
void F_41de40();
void F_41df40();
void F_41e040();
void F_41e140();
void F_41e240();
void F_41e340();
void F_41e440();
void F_41e540();
void F_41e690();
void F_41e790();
void F_41e890();
void F_41ea60();
void F_41eb60();
void F_41ec60();
void F_41ed60();
void F_41ee60();
void F_41eef0();
void F_41ef60();
void F_41f6f0();
void F_41f7f0();
void F_41f9a0();
void F_41faa0();
void F_420340();
void F_4203b0();
void F_420420();
void F_421880();
void F_424c90();
void F_424d90();
void F_424e90();
void F_424f90();
void F_425090();
void F_425190();
void F_425620();
void F_425a70();
void F_425bf0();
void F_425d90();
void F_426960();
void F_426ec0();
void F_426fc0();

struct CSRResourceManager {
    int a, b;
    CSRResourceManager() throw();                        // 0x0045cc00
    void Init();                                         // 0x0045cbe0
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_resHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p, int);
};

struct CXUISceneManager {
    virtual void v0();
    int pad_4[0x17];
    CSRResourceManager* m_res;                           // +0x60
    void LoadFonts(int k);                               // 0x0041b850
    int vf0A();
};

// FUNCTION: 00427050
int CXUISceneManager::vf0A()
{
    Global_SetDwordValue((void*)&Fn_004102d0);
    m_res = new CSRResourceManager;
    m_res->Init();
    LoadFonts(1);
    F_41caa0();
    F_41cba0();
    F_41f6f0();
    F_41d0f0();
    F_41cca0();
    F_41cda0();
    F_41d440();
    F_41d540();
    F_41d640();
    F_41f7f0();
    F_41d240();
    F_41d340();
    F_41d740();
    F_41d840();
    F_41e140();
    F_41e240();
    F_41e340();
    F_426960();
    F_41e440();
    F_41e540();
    F_426ec0();
    F_421880();
    F_41f9a0();
    F_41cfa0();
    F_41ea60();
    F_41ee60();
    F_41ed60();
    F_424c90();
    F_424d90();
    F_424e90();
    F_424f90();
    F_425090();
    F_425190();
    F_41eb60();
    F_41d940();
    F_41da40();
    F_426fc0();
    F_41db40();
    F_41dc40();
    F_41dd40();
    F_41de40();
    F_41df40();
    F_41e040();
    F_425bf0();
    F_41cea0();
    F_41e690();
    F_41e790();
    F_41e890();
    F_41faa0();
    F_41ec60();
    F_41a1d0();
    F_415ac0();
    F_4161e0();
    F_425a70();
    F_425d90();
    F_417b70();
    F_41a810();
    F_416870();
    F_4170c0();
    F_417130();
    F_416ef0();
    F_416f60();
    F_41b370();
    F_420340();
    F_41a0e0();
    F_415750();
    F_4157c0();
    F_4203b0();
    F_420420();
    F_415830();
    F_416a20();
    F_418680();
    F_418780();
    F_425620();
    F_41eef0();
    F_41ef60();
    return 0;
}