// STATUS: MATCH
// DOES: [Player] Fills a profile with the settings of another one, or with default values when there is none.
// NAME: PlayerProfiles_CopySettings
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Binding { int action; int key; };

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            const int& n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Slot { int index; Slot(int value) : index(value) {} };

struct Config {
    char pad00[0x18];
    int mode18, mode1C, mode20, mode24;
    int mode28, mode2C, mode30, mode34;
    bool enabled;
    char pad39;
    bool alternate;
    char pad3B;
    int setting3C, setting40, setting44, setting48;
    char pad4C[0xa0 - 0x4c];
    bool dirtyA0, dirtyA1, flagA2, flagA3;
    Array<Binding> primary, secondary;
    int preset1, preset2;
    bool flagBC;
    int valueC0, valueC4, valueC8;
    int valueCC, valueD0, valueD4, valueD8;
    int valueDC, valueE0, valueE4, valueE8;

    bool CheckSlotFlag(Slot slot) const;  // 0073ff70
};

struct ConfigManager {
    void RemapKeyBinding(Config* dst);  // 00736b60
    void CopyWithDefaults(Config* dst, const Config* src);
};

// FUNCTION: 00738570
void ConfigManager::CopyWithDefaults(Config* dst, const Config* src)
{
    int mode18 = 1, mode1C = 0, mode20 = 1, mode24 = 0;
    int mode28 = 1, mode2C = 0, mode30 = 1, mode34 = 0;
    bool enabled = true, slotFlag = false;
    Array<Binding> primary, secondary;
    int preset1 = 0, preset2 = 0;
    int setting3C = 2, setting40 = 2, setting44 = 50, setting48 = 50;
    bool alternate = true;

    if (src) {
        mode18 = src->mode18;
        mode1C = src->mode1C;
        mode20 = src->mode20;
        mode24 = src->mode24;
        mode28 = src->mode28;
        mode2C = src->mode2C;
        mode30 = src->mode30;
        mode34 = src->mode34;
        enabled = src->enabled;
        setting3C = src->setting3C;
        setting40 = src->setting40;
        setting44 = src->setting44;
        setting48 = src->setting48;
        slotFlag = src->CheckSlotFlag(Slot(4));
        primary = src->primary;
        secondary = src->secondary;
        preset1 = src->preset1;
        preset2 = src->preset2;
        alternate = src->alternate;
    }
    dst->mode18 = mode18;
    dst->mode1C = mode1C;
    dst->mode20 = mode20;
    dst->mode24 = mode24;
    dst->mode28 = mode28;
    dst->mode2C = mode2C;
    dst->mode30 = mode30;
    dst->mode34 = mode34;
    dst->setting3C = setting3C;
    dst->setting40 = setting40;
    dst->setting44 = setting44;
    dst->setting48 = setting48;
    dst->enabled = enabled;
    dst->flagA3 = slotFlag;
    dst->primary = primary;
    dst->secondary = secondary;
    dst->preset1 = preset1;
    dst->preset2 = preset2;
    dst->flagBC = false;
    dst->valueC0 = 0;
    dst->valueD0 = 8;
    dst->valueD4 = 8;
    dst->valueD8 = 8;
    dst->alternate = alternate;
    dst->valueE4 = 0;
    dst->valueE8 = 1;
    dst->valueCC = 0;
    RemapKeyBinding(dst);
    dst->dirtyA1 = false;
    dst->dirtyA0 = false;
}
