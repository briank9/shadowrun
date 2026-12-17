// STATUS: MATCH
// FLAGS: /O1 /Gy
struct ByteBits {
    unsigned char b;    // +0
    int Lo3Plus1() const;
};

// FUNCTION: 00b97726
int ByteBits::Lo3Plus1() const
{
    return (b & 7) + 1;
}
