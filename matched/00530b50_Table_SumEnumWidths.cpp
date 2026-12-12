// STATUS: 86.2% Vertex declaration loop matches but compiler hoists the elements pointer before the count test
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

// FUNCTION: 00530b50
unsigned Table::SumEnumWidths() {
  unsigned total = 0, extent = 0;
  int n = count;
  VertexElement* p = elements;
  for (int i = 0; i < n; ++i, ++p) {
    const VertexElement& e = *p;
    if (!e.IsEnd()) {
      unsigned format;
      GetFormat(&format, e.type);
      unsigned width = g_widths[format];
      if (e.offset + width > extent)
        extent = e.offset + width;
      total += width;
    }
  }
  return total;
}
