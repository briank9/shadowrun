// STATUS: MATCH
// DOES: [Effects] Creates an order to start an effect at a place.
// NAME: sr::OrderFormsrEvent::OrderFormsrEvent
namespace PixelStorm {
struct OrderFormEffect {
  OrderFormEffect(int a, int b, int c, int d, int e, int f, int g, int h);   // 0x6a91a0
  virtual ~OrderFormEffect();
  char pad_4[0xdc];
};
}

namespace sr {
struct OrderFormsrEvent : PixelStorm::OrderFormEffect {
  int field_e0;
  bool field_e4;
  bool field_e5;
  bool field_e6;
  float field_e8;
  float field_ec;
  int field_f0;
  float field_f4;
  OrderFormsrEvent(int a, int b, int c, int d, int e, int f, int g, int h);
  virtual ~OrderFormsrEvent();
};

// FUNCTION: 007f9f50
OrderFormsrEvent::OrderFormsrEvent(int a, int b, int c, int d, int e, int f, int g, int h)
    : PixelStorm::OrderFormEffect(a, b, c, d, e, f, g, h) {
  field_e0 = 0;
  field_e5 = false;
  field_ec = 1.0f;
  field_e8 = 0.0f;
  field_e4 = true;
  field_f0 = 0;
  field_f4 = 1.0f;
  field_e6 = true;
}
}
