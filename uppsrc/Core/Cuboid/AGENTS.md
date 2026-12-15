AGENTS

Scope
- Applies to `uppsrc/Core/Cuboid`.

Purpose
- 3D integer/float geometry value types: `Point3_` (`Point3`, `Point3f`, `Point3d`), `Tri_`,
  `Vol_`/`Size3_` (`Vol`, `Volf`, `Size3`, ...), `Cub_` (`Cub`, `Cubf`, ...).
- The package name matches the former BazaarCore shim, so `uses Core/Cuboid` and
  `#include <Core/Cuboid/Cuboid.h>` keep working. `Geometry` uses this package and includes it.

Conventions
- Only 3D types here; 2D helpers belong to BazaarCore `Core/Ext/GeomExt.h`.
- Moved from OuluBSD/BazaarCore; see PROVENANCE.md at the repository root.
