# Art Direction — Vethara

The target is a professional GBA presentation: readable at 240×160, consistent
between assets, and built inside the hardware limits.

## 1. Technical rules

- **Colour:** 4bpp indexed, 16 colours per sprite or tileset. Index 0 is
  transparent. No semi-transparency, no anti-aliasing, no soft gradients.
- **Palettes:** JASC-PAL, 16 entries, converted to GBA 5-bit colour. A sprite
  PNG's palette index order must match the `.pal` it uses.
- **Icons:** icons do not use the species palette. They use one of the six
  shared `gMonIconPalettes`, selected by `iconPalIndex`. Draw icon pixels with
  the colours of that shared palette.
- **Front and back:** 64×64 each, same palette and proportions. Animated fronts
  are two 64×64 frames stacked in a 64×128 file.
- **Icon:** 32×64, two 32×32 frames.
- **Overworld Pokémon:** 192×32, six 32×32 frames. Large forms may use 256×32
  or 384×64.
- **Trainers:** front 64×64; back 64×64; NPC overworld frames 16×32.
- **Tiles:** 8×8 pixels, 16-colour shared palettes, 16×16 metatiles. Battle
  backgrounds are layered tile images, not full-screen paintings.
- **Budget:** a 64×64 4bpp sprite is about 1 KB after compression. A recolour
  costs one 32-byte palette. Check free ROM space before adding large sets.

## 2. Visual rules

- **One family.** Pokémon are DS-style; environments and UI are Emerald/FRLG
  style. Do not mix source styles in one screen.
- **Outline.** One-pixel dark outline. It may be coloured (dark red on red,
  dark green on green), but it must be consistent within a sprite.
- **Light.** Top-left key light. Use a two- or three-tone ramp per material.
  Highlights are small; no white blobs.
- **Silhouette.** The sprite must read at 1× on a busy background. If it only
  reads at 4×, redraw it.
- **Front/back match.** Same palette, same markings, same scale. A back sprite
  must not show the face.
- **Environments.** Each biome gets a distinct palette and tile vocabulary:
  crater lake (blue-green, wet stone), terraces (warm ochre, cut stone),
  ruins (grey-violet, moss), shore (pale sand, teal water). Keep the shared
  primary tileset neutral so secondary sets can carry the identity.
- **UI.** 8×8 grid, high contrast, one border style. Menus must stay readable
  in sunlight on original hardware.
- **Animation.** Reuse existing battle-animation building blocks. New effects
  use the same sprite and palette limits as static art.

## 3. Source policy

1. Prefer official Emerald/FRLG art and the Expansion sprite set. They are
   complete, consistent and already GBA-legal.
2. Recolour before redrawing. A palette change is cheap and keeps the
   professional look.
3. Draw small new pieces by hand (icons, frames, one sprite at a time).
4. Community art needs a known artist, a compatible licence and a credit in
   this file or the changelog.
5. No AI-generated final art. Generated images are soft, high-colour and
   off-grid; they break the style and the hardware limits.
6. Do not replace working art without a side-by-side improvement and approval.

## 4. Review checklist

- [ ] 16 colours or fewer; index 0 transparent.
- [ ] Palette order matches the `.pal`; icons use the correct `iconPalIndex`.
- [ ] Correct dimensions and frame count.
- [ ] Reads at 1×; outline, light and shading are consistent.
- [ ] Front, back, shiny and icon agree with each other.
- [ ] Build passes; preview shown before commit.
