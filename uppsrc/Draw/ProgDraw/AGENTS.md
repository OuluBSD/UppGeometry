AGENTS

Scope
- Applies to `uppsrc/Draw/ProgDraw`.

Purpose
- ProgPainter: an SDraw that records every Draw operation into a linked DrawCommand list
  (DrawCommand lives in Draw/Extensions). ProgDraw: a DrawProxy that owns such a program
  and replays it into an Image.
- Used by Eon (Eon/Draw) and Gubo (GuboCore). Keep it free of Eon and Gubo dependencies.

Conventions
- Implementation files include `ProgDraw.h` first (BLITZ).
- Moved unchanged from OuluBSD/Eon a3dda60 (uppsrc/Eon/Draw); see PROVENANCE.md at the repository root.
