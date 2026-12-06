// STATUS: 7.9% byte-register shape (mov cl,al; mov ch,cl) not reproduced; ours uses movzx and a 1-byte longer tail
extern unsigned short g_word_12791dc;
extern unsigned int g_dword_12791d8;

// FUNCTION: 004f5e70
void Global_FillBytePair(unsigned char b)
{
    unsigned short w = (unsigned short)((b << 8) | b);
    g_word_12791dc = w;
    g_dword_12791d8 = ((unsigned int)w << 16) | w;
}
