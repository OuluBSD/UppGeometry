# Provenance

Code moved here from other OuluBSD repositories.

## Draw/ProgDraw (2026-12-15)

`uppsrc/Draw/ProgDraw` (ProgPainter, TriangulatePointf, GetPointOffsets, ProgDraw) moved from
OuluBSD/Eon a3dda60 `uppsrc/Eon/Draw/{ProgPainter,ProgDraw}.{h,cpp}`, so that Gubo can use it without
depending on Eon. Changes: own master header and include guards; both ProgPainter constructors
now store the page size (GetPageSize() asserted / returned an uninitialized size before).
