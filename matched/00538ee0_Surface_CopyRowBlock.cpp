// STATUS: MATCH
// DOES: [Rendering] Saves a part of a fixed vertex buffer.
// NAME: DirectX::StaticVB::Save
struct Buffer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a();
  virtual long __stdcall Lock(unsigned offset, unsigned size, void** data, unsigned flags);
  virtual long __stdcall Unlock();
};
struct Writer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual Writer* Write(const void*, unsigned);
};
struct Surface {
  void* vtable;
  Buffer* buffer;
  char pad[8];
  unsigned char stride;
  void CopyRowBlock(Writer* writer, unsigned short first, unsigned short count);
};

// FUNCTION: 00538ee0
void Surface::CopyRowBlock(Writer* writer, unsigned short first, unsigned short count) {
  void* data;
  unsigned size = count * stride;
  buffer->Lock(first * stride, size, &data, 0x10);
  writer->Write(&count, 2)->Write(&stride, 1);
  writer->Write(data, size);
  buffer->Unlock();
}
