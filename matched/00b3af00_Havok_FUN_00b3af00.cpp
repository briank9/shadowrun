// STATUS: MATCH (unlisted_4719: push-back of an int through a pointer)
struct S {
    int* data;
    int size;
    void Havok_FUN_00b3af00(const int& v);
};

// FUNCTION: 00b3af00
void S::Havok_FUN_00b3af00(const int& v)
{
    data[size] = v;
    size = size + 1;
}
