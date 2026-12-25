// STATUS: MATCH
// NAME: MemoryTestThread::MemoryTestThread
// DOES: [Debug] Creates the thread that tests the memory system.
// Placement-new style init: base ctor (polymorphic, string arg) at offset 0, then the derived vptr store, returns this.
extern const char g_unlisted_4684_str[];
struct Base47 { Base47(const char* n); virtual void x0(); };
struct Ov47 : Base47 {
    Ov47() : Base47(g_unlisted_4684_str) {}
    virtual void b0();
    Ov47* Init();
};
inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 00466400
Ov47* Ov47::Init() { return new (this) Ov47(); }
