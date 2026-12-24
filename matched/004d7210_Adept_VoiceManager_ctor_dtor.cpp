// STATUS: MATCH
// DOES: [Voice chat] Creates the manager of voice chat.
// NAME: Adept::VoiceManager::VoiceManager
extern "C" void* __cdecl memset(void* d, int c, unsigned int n);

struct Node {
    Node* left;
    Node* parent;
    Node* right;
    char val[0x14];
    char color;
    char isnil;
    char pad[6];
};

struct Tree {
    int alloc;
    Node* head;
    int size;
    Node* Buynode();
    Tree() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
    }
};

struct VoiceBase {
    int a, b;
    VoiceBase(int x);
    virtual ~VoiceBase();
};

struct Sub { bool b; char pad[0x67]; int n; Sub() : b(false), n(0) {} };

struct VoiceManager;
extern VoiceManager* DAT_01278d08;

struct VoiceManager : VoiceBase {
    bool f0c;
    int slots[0x800];
    void* f2010;
    int f2014;
    Sub f2018;
    double f2088;
    Tree tree;
    VoiceManager(int x);
};

// FUNCTION: 004d7210
VoiceManager::VoiceManager(int x) : VoiceBase(x)
{
    DAT_01278d08 = this;
    f2014 = 1;
    f0c = false;
    f2088 = 0.0;
    f2010 = 0;
    memset(slots, 0, 0x2000);
}
