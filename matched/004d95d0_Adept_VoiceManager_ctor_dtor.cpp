// STATUS: MATCH
// DOES: [Voice chat] Destroys the manager of voice chat and its engine.
// NAME: Adept::VoiceManager::~VoiceManager
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Node {
    Node* left;
    Node* parent;
    Node* right;
};

struct Iter { Node* p; };

struct Tree {
    int alloc;
    Node* head;
    int size;
    Iter erase(Iter a, Iter b);
    void Dealloc(Node* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    ~Tree() {
        Iter b; b.p = head->left;
        Iter e; e.p = head;
        erase(b, e);
        Dealloc(head);
        head = 0;
        size = 0;
    }
};

struct VoiceBase {
    int a, b;
    VoiceBase(int x);
    virtual ~VoiceBase();
};

struct Sub { bool b; char pad[0x67]; int n; };

struct IRel { virtual void __stdcall s0(); virtual void __stdcall Release(); };

struct Notifier { void Unregister(int id, void (*fn)(), void* ctx); };
extern Notifier* g_notifier;
void VoiceCallback();

extern int DAT_01278d08;

struct VoiceManager : VoiceBase {
    bool f0c;
    int slots[0x800];
    IRel* f2010;
    int f2014;
    Sub f2018;
    double f2088;
    Tree tree;
    virtual ~VoiceManager();
};

// FUNCTION: 004d95d0
VoiceManager::~VoiceManager()
{
    if (f2010 != 0) {
        f2010->Release();
        f2010 = 0;
        g_notifier->Unregister(0x11, VoiceCallback, this);
    }
    DAT_01278d08 = 0;
}
