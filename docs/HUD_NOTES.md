# How the HUD is built

From the code only. "(guess)" marks what is likely but not proven. Class ids and versions come from the RegisterClass functions.

## Classes

- `sr::HUDWindow` (id 402): the whole HUD of one player. Holds the list of panels (+0x5c), colour table (+0x444), text ids (+0xa4, 181 values), icon tables for magic, tech, items and others (+0x380 to +0x420), position and size (+0x46c, +0x474), handle of the player (+0x460), "own character is dead" flag (+0x464), "use the mouse pointer" flag (+0x58).
  Quick handles: +0x70 HUDCinema, +0x74 HUDNavPoint, +0x78 HUDSinglePlayer, +0x7c HUDReticle, +0x80 HUDBinding.
- `sr::HUDElement` (404): base of all panels. +0x0c visible, +0x10 scale, +0x18 owner window, +0x1c size, +0x24 place, +0x34 and +0x38 pictures, +0x90 overlay for flashing.
- `sr::HUDBitmap` (406): one picture; +0x48 is its number in the colour table.
- Panels (all derive from HUDElement):
  - HUDHealth 408, HUDEssence 410, HUDWeapon 412 (weapon and ammo), HUDControl 414 (one of three quick slots)
  - HUDBinding 416: round selection wheel for magic, tech and items
  - HUDGameType 419: match clock, team counter, player warnings
  - HUDReticle 447: crosshair and smartlink; HUDHit 516: direction of hits
  - HUDNavPoint 192: markers in the world; HUDResurrection 528: markers over team mates in need of help
  - HUDVision 449, HUDHologram 453: displays of these two techs
  - HUDCinema 455: full screen picture slide show, run by scripts
  - HUDTextContainer 457: message lines; HUDSinglePlayer 562: hint line
  - HUDSitAware 643, HUDPause 640, HUDBuy 621 (buy screen), HUDElemental 532 (simple picture panel, use unknown)
- `sr::BuyMenu` (104): only data for HUDBuy, texts and goods with prices XORed with a key.
- `sr::XUIHudManager`: despite the name a texture list for the XUI menus ("loader://" paths), not part of HUDWindow.
- `sr::HUDSnapshot`: collected drawing work of the HUD for the renderer. `sr::Action_HUD`: script action that controls the HUD.

## Virtual functions (slot number, not byte offset)

| Slot | Meaning |
|---|---|
| 00 | deleting destructor |
| 01 | Load from game data; first the base class, then fields by version (version = id >> 20) |
| 02 | Save, same order |
| 07 | release (called for owned pictures) |
| 0E | SetVisible(bool), also resets the panel; sounds and mouse pointer for wheel and buy screen |
| 0F | Draw, every frame while visible; timers and fades run here too |
| 10 | draw the shared background pictures and flash overlay (HUDElement) |
| 11 | stick moved (x, y, force) |
| 12 | mouse moved (x, y, force) |
| 13 | button (command number); true = the panel used it |
| 14 | number key, used by HUDBuy only |
| 15 | class information (guess) |
| 16 | number in the HUDWindow colour table for the screen layer behind the panel; 0x18 by default, own value in HUDBinding, HUDPause, HUDBuy |

HUDWindow itself has only 00 to 0F. Slots 11 to 14 are overridden only by HUDBinding, HUDPause and HUDBuy.

## Command and ability numbers

- Commands: 0x41 / 0x42 / 0x43 quick slot 1 to 3, 0x51 select, 0x50 close wheel, 0x52 back, 0x54 / 0x55 up / down (0x26 / 0x28 do the same).
- Tech numbers are 10 to 19 (13 hologram, 14 vision, 16 smartlink); magic has its own numbers (6 resurrection, guess).
- HUDBuy pages (+0xe4): 0 main list, 1 weapons (guess), 2 magic, 3 tech and items, 4 player list.
- HUDBinding: +0xb0 menu level, +0xb4 chosen segment (-1 none); the menu table is at 0x11062c0, 0x30 bytes per level.

## Globals

- 0x126deec clock (+0x30 time), 0x1279030 sound, 0x1942c18 render queue, 0x127905c current game type
- 0x11e8cf0 handle table, 0x11e6fc0 smartlink HUD (XUI), 0x1102150 global HUD scale, 0x1942c78 client lag flag
- Class information: 0x1957920 HUDBitmap, 0x1957924 HUDWindow, 0x1957930 HUDElement, 0x195a14c to 0x195a1e0 the panels
