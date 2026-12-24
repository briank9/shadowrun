// STATUS: MATCH (defer elements load inside if (count > 0) do-while loop, 116/116B)
// DOES: [Rendering] Returns the size in bytes of all values of one vertex in a vertex format.
// NAME: VertexDeclaration_SumSizes
struct VertexElement {
  unsigned short stream, offset;
  unsigned char type, method, usage, usageIndex;
  bool IsEnd() const {
    return stream == 0xff && offset == 0 && type == 17 &&
           method == 0 && usage == 0 && usageIndex == 0;
  }
};
extern void GetFormat(unsigned* format, unsigned type);
extern unsigned char g_widths[];
struct Table {
  VertexElement* elements;
  int count;
  unsigned SumEnumWidths();
};

// FUNCTION: 0x00530b50
unsigned Table::SumEnumWidths() {
  unsigned total = 0, extent = 0;
  if (count > 0) {
    VertexElement* p = elements;
    int n = count;
    do {
    const VertexElement& e = *p;
    if (!e.IsEnd()) {
      unsigned format;
      GetFormat(&format, e.type);
      unsigned width = g_widths[format];
      if (e.offset + width > extent)
        extent = e.offset + width;
      total += width;
    }
      ++p;
    } while (--n);
  }
  return total;
}
