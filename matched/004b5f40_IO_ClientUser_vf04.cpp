// STATUS: MATCH
// NAME: IO::ClientUser::OutputText_004b5f40
// DOES: [Debug] Writes text to the error output of the program; empties the output first when the kind of text changes.
struct FILE { char data[32]; };
extern "C" {
    __declspec(dllimport) FILE* __cdecl __iob_func();
    __declspec(dllimport) int __cdecl fflush(FILE*);
    __declspec(dllimport) unsigned __cdecl fwrite(const void*, unsigned, unsigned, FILE*);
}

namespace IO {
extern int g_writing;
struct ClientUser {
    int vf04(int, const void*, unsigned);
};

// FUNCTION: 004b5f40
int ClientUser::vf04(int, const void* data, unsigned size) {
    if (g_writing == (size == 0)) {
        g_writing = (size != 0);
        fflush(__iob_func() + 1);
    }
    fwrite(data, size, 1, __iob_func() + 1);
    return 0;
}
}
