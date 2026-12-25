// STATUS: MATCH (automatch: template newctor)
// NAME: sr::Projectile::Model::Create
// DOES: [Core] Creates an object of the class sr::Projectile::Model: gets 1032 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x408];
    T(int);
};

// FUNCTION: 007e7060
T* FUN_007e7060(int a)
{
    return new (a) T(g_arg);
}
