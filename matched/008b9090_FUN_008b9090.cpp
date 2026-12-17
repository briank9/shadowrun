// STATUS: MATCH
struct Arr {
    int count;
    int reserved;
    int* data;
    void RemoveAtIndex(int index);
};

// FUNCTION: 008b9090
void Arr::RemoveAtIndex(int index)
{
    if (index < count - 1) {
        for (int i = index; i < count - 1; ++i)
            data[i] = data[i + 1];
    }
    --count;
}
