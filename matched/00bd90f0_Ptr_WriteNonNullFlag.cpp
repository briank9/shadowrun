// STATUS: 80.0% original does mov eax,[out]; setne cl (cl for flag, eax for pointer); ours swaps the registers
// FUNCTION: 0x00bd90f0
struct Cell {
    int value;
    void WriteNonNullFlag(unsigned char* out);
};

void Cell::WriteNonNullFlag(unsigned char* out)
{
    *out = (unsigned char)(value != 0);
}
