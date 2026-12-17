# Havok 5.1.0 headers (reference only)

Headers and `.inl` files of the Havok SDK 5.1.0-r1 PC public release (build 2007-09-19), copied unchanged from
https://github.com/sigmaco/havok-v5.1.0r1-b2007.09.19 (its `.cpp` files are empty stubs and are not included).
All Havok notices are kept as they are. Copyright Telekinesys Research Limited t/a Havok.

Shadowrun.exe links Havok **4.5.0-r1**, which has no product prefixes: the exe's `hkRigidBody` is `hkpRigidBody` here,
`hkAnimationBinding` is `hkaAnimationBinding` (prefixes hkp / hka / hkg / hkd / hkx). 272 of the exe's 292 Havok
RTTI classes are here; member offsets can differ from 4.5, so check them against the disassembly (`info.py`).

Use it to look up layouts, names and inline helpers. Matched files still declare only what they need themselves:
do not `#include` these headers from matched/ and do not paste header text into matched files.
