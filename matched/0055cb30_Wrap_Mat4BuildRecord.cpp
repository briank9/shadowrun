// STATUS: MATCH
// DOES: [Rendering] Adds an object to the list for drawing the depth picture, with the world and screen matrix from the shader values.
struct Builder;
struct Source {
    int First(Builder* owner);
    int Second(Builder* owner);
};
struct Builder {
    void BuildRecord(int, int, int, int, int, int, int, int, int, int);
    void WrapMat4BuildRecord(Source*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 0055cb30
void Builder::WrapMat4BuildRecord(Source* source, int a, int b, int c, int d,
                                 int e, int f, int g, int h)
{
    int first = source->First(this);
    int second = source->Second(this);
    BuildRecord(first, second, a, b, c, d, e, f, g, h);
}
