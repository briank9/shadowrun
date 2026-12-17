// STATUS: 16.7% byte store of constant 1 kept in eax (mov eax,1; mov [ecx+0x84],al); ours stores the immediate
struct S {
    char pad_0[0x84];
    bool f_84;
    void Wwise_FUN_009dae80();
};

// FUNCTION: 009dae80
void S::Wwise_FUN_009dae80()
{
    f_84 = true;
}
