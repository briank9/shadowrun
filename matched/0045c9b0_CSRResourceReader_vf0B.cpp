// STATUS: MATCH
// DOES: [Files] Creates a second reader for the same menu file.
// NAME: CSRResourceReader::Clone
extern void* g_heap;
extern void* g_uiHeap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Stream {
  virtual void __stdcall v00() throw();
  virtual void __stdcall Release() throw();
};
struct Resource {
  virtual ~Resource() throw();
};

struct CSRResourceReader {
  bool owns;
  int field8;
  Stream* stream;
  Resource* resource;
  void* buffer;

  virtual ~CSRResourceReader() throw() {
    stream->Release();
    if (owns) {
      delete resource;
      if (buffer) Mem_FreeOrRelease(buffer, g_uiHeap);
    }
  }

  static void* operator new(unsigned, void* p) { return p; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

// FUNCTION: 0045c9b0 ??_GCSRResourceReader@@UAEPAXI@Z
CSRResourceReader* ConstructReader(void* p) { return new (p) CSRResourceReader; }
