// STATUS: MATCH (automatch: template newctor)
// NAME: Adept::VoiceManager::Create
// DOES: [Core] Creates an object of the class Adept::VoiceManager: gets 8352 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
void* operator new(unsigned int, int);
extern int g_arg;
struct T {
    char data[0x20a0];
    T(int);
};

// FUNCTION: 004d72e0
T* FUN_004d72e0(int a)
{
    return new (a) T(g_arg);
}
