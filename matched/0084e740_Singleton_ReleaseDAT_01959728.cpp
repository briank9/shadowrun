// STATUS: MATCH (new file, delete global and zero)
struct Singleton {
    virtual ~Singleton() {}
};
extern Singleton* g_singleton;
// FUNCTION: 0084e740
void ReleaseSingleton() {
    if (g_singleton) delete g_singleton;
    g_singleton = 0;
}
