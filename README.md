# UppGeometry

Modular 2D/3D Geometry Engine, Spatial Partitioning, Camera Projections, and Mesh Pipelines for the U++ Ecosystem.

Part of the [OuluBSD](https://github.com/OuluBSD) project.

---

## Overview

`UppGeometry` provides foundational 2D/3D mathematics and 3D asset pipeline tools decoupled from monolithic dependencies:

| Component | Capabilities |
|---|---|
| **3D value types** | `Core/Cuboid`: `Point3`/`Point3f`, `Size3`/`Volf`, `Cub`/`Cubf`, `Tri` (moved from BazaarCore; included by `Geometry`) |
| **Vectors & Matrices** | `vec2`, `vec3`, `vec4`, `mat3`, `mat4`, SIMD/FastMath routines, coordinate frame conversions |
| **Quaternions** | `quat` rotation representation, slerp interpolation, conjugate/inverse, matrix conversions |
| **Bounding Volumes** | `BoundingBox` (AABB), sphere, frustum culling and containment testing |
| **Spatial Indexing** | Hierarchical `Octree` and `Quadtree` with recycler memory pooling |
| **Camera & Projection** | Perspective and orthographic projection models, uncamera raycasting |
| **Mesh & Models** | Multi-material `Model`, `Mesh`, vertex buffers, tangent calculation via MikkTSpace |
| **Asset Importers** | Embedded `assimp` and `tiny_gltf` supporting FBX, glTF 2.0, OBJ, Collada, 3DS, etc. |
| **Numeric Optimization** | Header-only `GeneticOptimizer` and Eigen 3 integration |
| **Recorded drawing** | `Draw/ProgDraw`: `ProgPainter` records Draw operations into a `DrawCommand` program (`Draw/Extensions`); `ProgDraw` replays it into an `Image` |
| **3D transform control** | `Ctrl/Xform3D`: perspective projection and warped image drawing built on `Geometry` |
| **Optional GUI backend** | `SDL2GUI3D`: SDL2/OpenGL `CtrlCore` backend layered on BazaarCore's `VirtualGui3D` |

### Optional SDL2GUI3D backend

`SDL2GUI3D` is an optional GUI backend in UppGeometry. It depends on SDL2 and OpenGL and uses BazaarCore's `CtrlCore`, `GLDraw` and `VirtualGui3D` APIs. BazaarCore remains optional for UppGeometry consumers that do not select this backend; when building the SDL2GUI3D check, pass the BazaarCore checkout to UppBuilder:

```bash
uppbuilder tests/SDL2GUI3DCheck -m CLANG --bazaarcore /path/to/BazaarCore -v
```

CI compiles the backend check on Linux, macOS and Windows. This is a compile/link check only; it does not verify interactive Windows runtime behavior.

---

## Building & Verification

`UppGeometry` builds with [UppBuilder](https://github.com/OuluBSD/UppBuilder) across Linux, macOS, and Windows:

```bash
# Build and run geometry verification suite
uppbuilder tests/GeometryCheck -m CLANG --bazaarcore /path/to/BazaarCore -v
./bin/GeometryCheck
```

---

## Continuous Integration

`UppGeometry` maintains a 4-platform CI matrix:
- **Ubuntu Clang** (`CLANG`)
- **Ubuntu GCC** (`GCC`)
- **macOS Clang** (`CLANG_macOS`)
- **Windows MSVC** (`MSVS22x64`)

---

## License

BSD 2-Clause License (see [LICENSE](LICENSE)).
