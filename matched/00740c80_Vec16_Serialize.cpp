// STATUS: MATCH
// DOES: [Data] Writes a list of 16-byte records with text.
// NAME: Archive_WriteRecord16Array
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void reserve(int);
    virtual void f5(); virtual void f6();
    virtual void write(const void*, int);
};
struct Pair { int a, b; };
struct Element { Pair first, second; };
struct Vector { Element* data; int count; };
extern void serialize(Stream&, const Pair&);

// FUNCTION: 00740c80
Stream& Vec16_Serialize(Stream& stream, const Vector& vector)
{
    int count = vector.count;
    stream.write(&count, sizeof(count));
    stream.reserve(vector.count * sizeof(Element));
    for (int i = 0; i < count; ++i) {
        const Element& value = vector.data[i];
        stream.write(&value.first, sizeof(value.first));
        serialize(stream, value.second);
    }
    return stream;
}
