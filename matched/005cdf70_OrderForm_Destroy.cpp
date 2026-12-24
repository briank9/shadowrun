// STATUS: MATCH
// DOES: [AI] Destroys an order for an AI character.
// NAME: gaia::OrderFormAI::~OrderFormAI
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
struct String {
    char* text;
    ~String() {
        if (text && InterlockedDecrement((volatile long*)(text - 4)) == 0)
            Mem_FreeOrRelease(text - 4, g_heap);
    }
};
namespace Adept {
struct OrderForm {
    ~OrderForm();
    char pad[0x7c];
};
struct ExtendedForm : OrderForm {
    String first, second;
    ~ExtendedForm();
};

// FUNCTION: 005cdf70
ExtendedForm::~ExtendedForm()
{
}
}
