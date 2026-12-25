// STATUS: MATCH
// DOES: [Text] Computes the hash value of a text of at most 512 characters.
// FUNCTION: 004b5cf0
extern "C" __declspec(dllimport) size_t strnlen(const char* s, size_t maxlen);
void Hash_RotateSumBytes(char* p, size_t n);

void Str_HashBounded512(char* param_1)
{
    size_t n = strnlen(param_1, 0x200);
    Hash_RotateSumBytes(param_1, n);
}
