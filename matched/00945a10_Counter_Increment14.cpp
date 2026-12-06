// STATUS: 20.0% original is mov eax,[ecx+0x14]; lea edx,[eax+1]; mov [ecx+0x14],edx (10 bytes); ours is one add (5 bytes)
struct Counter {
    char pad_0[0x14];
    int value_14;
    void Increment14();
};

// FUNCTION: 00945a10
void Counter::Increment14()
{
    this->value_14 = this->value_14 + 1;
}
