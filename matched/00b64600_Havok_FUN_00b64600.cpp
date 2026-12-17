// STATUS: MATCH (push to data[count], count++)
struct S {
    int* data;
    int count;
    void Havok_FUN_00b64600(const int& v);
};

// FUNCTION: 00b64600
void S::Havok_FUN_00b64600(const int& v)
{
    data[count] = v;
    count++;
}
