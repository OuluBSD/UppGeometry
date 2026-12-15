# Provenance

Code moved here from other OuluBSD repositories.

## Draw/ProgDraw (2026-12-15)

`uppsrc/Draw/ProgDraw` (ProgPainter, TriangulatePointf, GetPointOffsets, ProgDraw) moved from
OuluBSD/Eon a3dda60 `uppsrc/Eon/Draw/{ProgPainter,ProgDraw}.{h,cpp}`, so that Gubo can use it without
depending on Eon. Changes: own master header and include guards; both ProgPainter constructors
now store the page size (GetPageSize() asserted / returned an uninitialized size before).

## Core/Cuboid (2026-12-15)

`uppsrc/Core/Cuboid` (Point3_, Tri_, Vol_/Size3_, Cub_ and FirstCorner<Cubf>) moved from
OuluBSD/BazaarCore 2a8cdae `uppsrc/Core/Ext/{Cuboid.h,CuboidGeom.h}` and the shim package
`uppsrc/Core/Cuboid`, per the rule that 3D code lives in UppGeometry. The 2D helpers it uses
(FirstCorner primary template, GetSignedArea, Intersect, IsColliding) stay in BazaarCore
`Core/Ext/GeomExt.h`. Changes: own include guards; TypeIdClass of Tri_ and Cub_ now returns
their own type (it returned Point3_<T>). Geometry uses and includes the package.
