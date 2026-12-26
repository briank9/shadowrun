// STATUS: MATCH
// DOES: [Files] Finds the section in which an object is written: its own, that of its class or parent class, or the given one.
// NAME: hkPackfileWriter_GetSectionForObject
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// NOTE: no-code knob: the empty if/else with _ReadWriteBarrier at the top only raises the use count of `this`.
// Havok: check a class (or one of its parents) is registered, else report
struct hkClass {
    const char* getName() const;
    const hkClass* getParent() const;
};
struct hkPointerMap { int d[3]; int getWithDefault(const void* key, int def) const; };
struct hkStringMap { int d[3]; int getWithDefault(const char* key, int def) const; };
int __cdecl hkString_strCmp(const char* a, const char* b);
extern const hkClass g_classA;
extern const hkClass g_classB;
extern const hkClass g_classC;
extern const char* g_typesMsg;

struct Checker {
    char pad[0x90];
    hkPointerMap m_done;     // +0x90

    hkStringMap m_names;     // +0x9c
    void report(const char* msg);
    __forceinline bool isKnown(const char* n) const { return m_names.getWithDefault(n, -1) != -1; }
    void check(const void* obj, const hkClass& klass, const char* msg);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00b4c8d0
void Checker::check(const void* obj, const hkClass& klass, const char* msg)
{
    if (m_done.getWithDefault(obj, -1) != -1) return;
    if ((int)this > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
    const hkClass* c = &klass;
    if (!isKnown(klass.getName())) {
        
        do {
        c = c->getParent();
        if (!c) {
            
            if (hkString_strCmp(klass.getName(), g_classA.getName()) == 0) report(g_typesMsg);
            if (hkString_strCmp(klass.getName(), g_classB.getName()) == 0) report(g_typesMsg);
            if (hkString_strCmp(klass.getName(), g_classC.getName()) == 0) report(g_typesMsg);
            else report(msg);
            return;
        }
        } while (!isKnown(c->getName()));
    }
}
