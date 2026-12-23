// STATUS: MATCH
// NAME: Settings::ApplyBindings (own name)
// DOES: [Data] Turns the key bindings and the other values of the control settings page into the binding table of the local player, adds a few fixed entries, and queues the result as a command.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
#include <vector>

struct HeapVal { void* h; };
extern HeapVal g_heapVal;                             // 0x011e86e0 (by value)
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned int bytes, HeapVal h) {
  void* p = Mem_AllocWithTlsHeap(bytes, h);
  if (!p) throw std::bad_alloc();
  return p;
}

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_heapVal) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Binding {
    int key, action;
    Binding() {}
    Binding(int k, int a) { action = a; key = k; }
};
struct Players {
    int header;
    int pad[5][4];
    int horizontal[4], vertical[4], x[4], y[4], z[4];
    Array<Binding> spare[4], bindings[4];
    int other[2][4];
    bool flags[4], enabled[4];
    char pad10c[8];
};
void Players_InitAppearanceTable(Players*);              // 0x0074b320
void QueueCommand(int, Players*, int, unsigned);         // 0x0073efb0
struct User { char pad[0x20]; unsigned slot; };
extern User* g_user;

typedef std::vector<int> Keys;
typedef std::map<int, Keys> Mapping;
struct Settings {
    char pad[0x54];
    Players players;
    char pad168[0x1dc - 0x168 - sizeof(Mapping)];
    Mapping map;
    int horizontal, vertical;
    char useDefault, invertX, invertY, z;
    bool enabled;
    void ApplyBindings();
};

inline bool Reserved(int k) {
    return k == 0x92 || k == 0x97 || k == 0x94 || k == 0x95 || k == 0x35 || k == 0xb0;
}

// FUNCTION: 004641f0
void Settings::ApplyBindings() {
    User* u = g_user;
    if (u->slot >= 4) return;
    const unsigned& current = u->slot;
    unsigned slot = current;
    Players_InitAppearanceTable(&players);
    Keys axes[4];
    Mapping::iterator it = map.begin();
    unsigned count = 0;
    for (; it != map.end(); ++it) {
        int action = it->first;
        unsigned n = it->second.size();
        if (action == 0x26 || action == 0x28 || action == 0x29 || action == 0x27) {
            int index = action == 0x28 ? 0 : action == 0x26 ? 1 : action == 0x27 ? 2 : 3;
            axes[index].insert(axes[index].end(), it->second.begin(), it->second.end());
            count += n;
            for (Keys::iterator k = it->second.begin(); k != it->second.end(); ++k)
                if (Reserved(*k)) --count;
        } else if (action == 0x5a || action == 0x18) {
            count += 2 * n;
        } else {
            count += n;
        }
    }
    unsigned sizes[2];
    sizes[0] = axes[0].size() > axes[1].size() ? axes[0].size() : axes[1].size();
    sizes[1] = axes[2].size() > axes[3].size() ? axes[2].size() : axes[3].size();
    Array<Binding>& out = players.bindings[slot];
    out.Resize(count + 10 + 2 * (sizes[0] + sizes[1]));
    int i = 0;
    out.data[i++] = Binding(0xb0, 0x51);
    out.data[i++] = Binding(0xb0, 0x53);
    out.data[i++] = Binding(0xb0, 0x25);
    for (Mapping::iterator it = map.begin(); it != map.end(); ++it) {
        Keys& keys = it->second;
        for (Keys::iterator k = keys.begin(); k != keys.end(); ++k, ++i) {
            Binding& entry = out.data[i];
            entry.action = it->first;
            if (!useDefault && entry.action == 0x1a) entry.action = 0x4b;
            switch (entry.action) {
            case 0x26: entry.action = 0x54; break;
            case 0x28: entry.action = 0x55; break;
            case 0x29: entry.action = 0x52; break;
            case 0x27: entry.action = 0x51; break;
            }
            entry.key = *k;
            if (entry.key >= 0xba) entry.key = 0xc;
            if (!((entry.action == 0x54 || entry.action == 0x55 ||
                 entry.action == 0x52 || entry.action == 0x51) && Reserved(entry.key))) {
                int extra;
                if (entry.action == 0x5a) extra = 0x5b;
                else if (entry.action == 0x18) extra = 0x4d;
                else continue;
                out.data[++i] = Binding(entry.key, extra);
            } else {
                --i;
            }
        }
    }
    for (unsigned a = 0; a < 2; ++a) {
        for (unsigned j = 0; j < sizes[a]; ++j) {
            for (int b = 0; b != 2; ++b) {
                Keys& keys = axes[2 * a + b];
                if (j < keys.size() && keys[j] >= 0xba) keys[j] = 0xc;
                out.data[i++] = Binding(j < keys.size() ? keys[j] : 0xc, a == 0 ? 8 : 7);
            }
        }
    }
    out.data[i++] = Binding(0x92, 0x54);
    out.data[i++] = Binding(0x97, 0x55);
    out.data[i++] = Binding(0x94, 0x52);
    out.data[i++] = Binding(0x95, 0x51);
    out.data[i++] = Binding(0x35, 0x51);
    out.data[i++] = Binding(0x1a, 0x52);
    out.data[i++] = Binding(0x1a, 0x50);
    players.horizontal[slot] = horizontal;
    players.vertical[slot] = vertical;
    players.x[slot] = !invertX;
    players.y[slot] = !invertY;
    players.z[slot] = z != 0;
    players.enabled[slot] = enabled;
    QueueCommand(13, &players, sizeof(Players), slot);
}
