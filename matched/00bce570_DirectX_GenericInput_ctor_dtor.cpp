// STATUS: MATCH
// DOES: [Core] Constructor of the input object (01279680): no devices, no bindings; notes the start time.
// NAME: DirectX_GenericInput_ctor
struct Node;
struct ListA {
    int alloc;
    Node* head;
    unsigned size;
    ListA() { head = Buynode(); size = 0; }
    ~ListA();
    Node* Buynode();
    void Clear();
};
struct ListC {
    int alloc;
    Node* head;
    unsigned size;
    ListC() { head = Buynode(); size = 0; }
    ~ListC();
    Node* Buynode();
};
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    ~Pair();
};
struct Timer { double GetSeconds(); };
extern Timer* g_timer;
__int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(__int64* t);

namespace DirectX {
struct GenericInput {
    bool active;
    double startTime;
    int pad18[2];
    ListA listA;
    Pair pair;
    ListC listC;
    double lastTime;
    bool flag48;
    GenericInput(int);
    virtual ~GenericInput();
};
extern GenericInput* g_genericInput;

// FUNCTION: 00bce570
GenericInput::GenericInput(int)
{
    g_genericInput = this;
    active = true;
    flag48 = false;
    __int64 t = w_QueryPerformanceCounter();
    startTime = Math_ScaleInt64ToFloat(&t);
    listA.Clear();
    lastTime = g_timer->GetSeconds();
}
}
