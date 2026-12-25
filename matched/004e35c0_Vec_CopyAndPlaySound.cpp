// STATUS: MATCH
// DOES: [Audio] Copies a list of up to 20 sound names and plays the sounds one after the other.
struct Vector {
    void* allocator;
    int* first;
    int* last;
};

struct Sound {
    void PlayByName(int count, int* values);
    void CopyAndPlay(const Vector& src);
};

// FUNCTION: 004e35c0
void Sound::CopyAndPlay(const Vector& src)
{
    int values[20];
    int count = src.first == 0 ? 0 : src.last - src.first;
    for (int i = 0; i < count; ++i)
        values[i] = src.first[i];
    PlayByName(count, values);
}
