// STATUS: MATCH
// DOES: [Lights] Copies one light sample.
// NAME: LightSample_Assign
struct SubRec { int a[6]; SubRec& operator=(const SubRec& o); };   // 0x974c90
struct Record {
  int a;              // +0x00
  int b;              // +0x04
  SubRec sub;         // +0x08
  float f20, f24, f28, f2c;   // +0x20
  float f30, f34, f38, f3c;   // +0x30
  float f40; int pad44[3];    // +0x40
  float f50, f54, f58, f5c, f60, f64, f68, f6c, f70;  // +0x50
  Record& operator=(const Record& o);
};

// FUNCTION: 00975060
Record& Record::operator=(const Record& o)
{
  a = o.a;
  b = o.b;
  sub = o.sub;
  f30 = o.f30;
  f34 = o.f34;
  f38 = o.f38;
  f20 = o.f20;
  f24 = o.f24;
  f28 = o.f28;
  f2c = o.f2c;
  f40 = o.f40;
  f50 = o.f50;
  f54 = o.f54;
  f58 = o.f58;
  f5c = o.f5c;
  f60 = o.f60;
  f64 = o.f64;
  f68 = o.f68;
  f6c = o.f6c;
  f70 = o.f70;
  return *this;
}
