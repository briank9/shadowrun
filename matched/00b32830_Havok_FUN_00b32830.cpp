// STATUS: MATCH (unlisted_4719: push-back of an int through a pointer)
struct S {
    int* data;
    int size;
    void Havok_FUN_00b32830(const int& v);
};

// FUNCTION: 00b32830
void S::Havok_FUN_00b32830(const int& v)
{
    data[size] = v;
    size = size + 1;
}
