// STATUS: MATCH
// FLAGS: /O1 /Gy /Oi
// DOES: [UI] Works out from the numbers in the head of a menu file how much memory its data need. Probably: four times a weighted sum of the ten numbers.
// NAME: XuiFile_GetPoolSize
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);

// FUNCTION: 00b977fc
unsigned long __stdcall Hash_ByteSwapChecksum_00b977fc(const unsigned long* data) {
    unsigned long sum = _byteswap_ulong(data[7]) * 2 + _byteswap_ulong(data[8]);
    sum += _byteswap_ulong(data[6]);
    sum += _byteswap_ulong(data[5]);
    sum += _byteswap_ulong(data[1]);
    sum = sum * 2 + _byteswap_ulong(data[9]);
    sum += _byteswap_ulong(data[2]);
    sum = sum * 2 + _byteswap_ulong(data[3]) * 5;
    sum += _byteswap_ulong(data[4]);
    sum += _byteswap_ulong(data[0]) * 11;
    return sum * 4;
}
