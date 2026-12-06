// STATUS: 75.0% the rest of the copy differs: original keeps this in eax (mov eax,ecx / push 7 / pop ecx / mov edi,eax); ours uses edi directly
// FLAGS: /O2 /Oi- /Gy
struct Seven {
    unsigned int d[7];
    void CopySevenDwords(const Seven* src);
};

// FUNCTION: 00b8f26c
void Seven::CopySevenDwords(const Seven* src)
{
    *this = *src;
}
