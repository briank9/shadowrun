// STATUS: 26.4% Truncated 82-byte listing of 2628-byte switch, frame and loop layouts differ
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Free(void*, void*);
extern void* g_heap;

struct Name {
    long* data;
    void Init(const wchar_t*);
    Name() : data(0) {}
    Name(const wchar_t* s) { Init(s); }
    ~Name() {
        if (data && InterlockedDecrement(data - 1) == 0)
            Free(data - 1, g_heap);
    }
};
struct Type { bool IsA(void*); };
struct Node {
    int reserved[2];
    Type* type;
    bool Valid();
    Node* Resolve();
};
struct Handle { Node* Lookup(); };
struct System {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5) SLOT16(v6) SLOT16(v7) SLOT16(v8)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Handle* At(int);
    virtual void Reserved();
    virtual int Count();
    char pad[0x148];
    int slotCount;
};
extern System* g_system;
extern void* g_type;
extern void* g_minionType;
struct Registry { Node* Find(const Name&, int); };
extern Registry* g_registry;
extern void Format(Name&, const Name&, int, int);
struct Output { void Insert(Node*); };

struct List {
    int reserved;
    void* head;
    int size, limit;
    void* Allocate();
    List() : head(Allocate()), size(0), limit(-1) {}
    ~List();
    int Count();
    int At(int);
};
extern void Collect(List&, int, int);

// FUNCTION: 0076eda0 ?Ui_UpdateSlotsByMode@@YAXHHPAUOutput@@@Z
void Ui_UpdateSlotsByMode(int mode, int slot, Output* output) {
    switch (mode) {
    case 1: {
        System* system = g_system;
        int count = system->Count();
        if (slot == -1) {
            for (int j = 0; j < count; ++j) {
                Node* node = system->At(j)->Lookup();
                if (node)
                    output->Insert(node);
            }
        } else if (slot < count) {
            Node* node = system->At(slot)->Lookup();
            if (node)
                output->Insert(node);
        }
        break;
    }
    case 2: {
        List list;
        Collect(list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            int id = list.At(i);
            if (slot == -1) {
                int n = g_system->slotCount;
                for (int j = 0; j < n; ++j) {
                    Name name;
                    Format(name, Name(L"tree"), id, j);
                    Node* node = g_registry->Find(name, 0);
                    if (node && node->type->IsA(g_type))
                        output->Insert(node);
                }
            } else {
                Name name;
                Format(name, Name(L"tree"), id, slot);
                Node* node = g_registry->Find(name, 0);
                if (node && node->type->IsA(g_type))
                    output->Insert(node);
            }
        }
        break;
    }
    case 3: {
        List list;
        Collect(list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            int id = list.At(i);
            if (slot == -1) {
                int n = g_system->slotCount;
                for (int j = 0; j < n; ++j) {
                    Name name;
                    Format(name, Name(L"strangle"), id, j);
                    Node* node = g_registry->Find(name, 0);
                    if (node && node->type->IsA(g_type))
                        output->Insert(node);
                }
            } else {
                Name name;
                Format(name, Name(L"strangle"), id, slot);
                Node* node = g_registry->Find(name, 0);
                if (node && node->type->IsA(g_type))
                    output->Insert(node);
            }
        }
        break;
    }
    case 4: {
        List list;
        Collect(list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            int id = list.At(i);
            if (slot == -1) {
                int n = g_system->slotCount;
                for (int j = 0; j < n; ++j) {
                    Name name;
                    Format(name, Name(L"minion"), id, j);
                    Node* node = g_registry->Find(name, 0);
                    if (node && node->type->IsA(g_minionType) && node->Valid())
                        output->Insert(node->Resolve());
                }
            } else {
                Name name;
                Format(name, Name(L"minion"), id, slot);
                Node* node = g_registry->Find(name, 0);
                if (node && node->type->IsA(g_minionType) && node->Valid())
                    output->Insert(node->Resolve());
            }
        }
        break;
    }
    case 5: {
        List list;
        Collect(list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            int id = list.At(i);
            if (slot == -1) {
                int n = g_system->slotCount;
                for (int j = 0; j < n; ++j) {
                    Name name;
                    Format(name, Name(L"amgrenade"), id, j);
                    Node* node = g_registry->Find(name, 0);
                    if (node && node->type->IsA(g_type))
                        output->Insert(node);
                }
            } else {
                Name name;
                Format(name, Name(L"amgrenade"), id, slot);
                Node* node = g_registry->Find(name, 0);
                if (node && node->type->IsA(g_type))
                    output->Insert(node);
            }
        }
        break;
    }
    }
}
