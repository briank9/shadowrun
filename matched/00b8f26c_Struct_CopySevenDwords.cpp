// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Seven {
    unsigned int d[7];
    Seven* CopySevenDwords(const Seven* src);
};

// FUNCTION: 00b8f26c
Seven* Seven::CopySevenDwords(const Seven* src)
{
    *this = *src;
    return this;
}
