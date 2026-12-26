// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies 28 bytes from the argument to the object and returns the object.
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
