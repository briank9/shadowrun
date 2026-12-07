// FLAGS: /O2 /Gy /EHsc
// STATUS: 66.7% returns via mov eax,1 / shared xor eax,eax; the original uses xor+inc for the true result and jumps NaN to the false path

struct Vec2 {
    float x;
    float y;
    int Equals(const float* o);
};

// FUNCTION: 00ba2be9
int Vec2::Equals(const float* o)
{
    if (this->x == o[0] && this->y == o[1]) {
        return 1;
    }
    return 0;
}
