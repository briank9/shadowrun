// The pictures from which the characters throw their shadows. All names are ours.
#pragma once

namespace Elemental { class Element; }

namespace sr
{
enum { kFirstShadowTarget = 39 };                                      // number of the render target of the first picture

void CreateShadowPictures();                                           // 0x00728280
void DestroyShadowPictures();                                          // 0x00728590
bool ThrowsShadow(const Elemental::Element* element);                  // 0x00728110
}
