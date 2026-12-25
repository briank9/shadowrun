// STATUS: MATCH (new file, delete global and zero)
// DOES: [Core] Destroys the one object of a class with its virtual destructor and clears the global pointer to it.
struct Singleton {
    virtual ~Singleton() {}
};
extern Singleton* g_singleton;
// FUNCTION: 00875040
void ReleaseSingleton() {
    if (g_singleton) delete g_singleton;
    g_singleton = 0;
}
