# CardGameCore

[![CI](https://github.com/OuluBSD/CardGameCore/actions/workflows/ci.yml/badge.svg)](https://github.com/OuluBSD/CardGameCore/actions/workflows/ci.yml)

> Part of the OuluBSD U++ ecosystem. For an overview of all repositories and how they depend on each other, see [OuluBSD/Map](https://github.com/OuluBSD/Map).

Generic card game engine for [Ultimate++](https://www.ultimatepp.org): cards, game state,
card art rendering, and a reference strategy-advisor client and server. Card games such as
Hearts in [UppGame](https://github.com/OuluBSD/UppGame) build on it.

Packages (moved from UppGame, see PROVENANCE.md):

| Package | What it is |
|---|---|
| `uppsrc/CardGame` | Cards, game state, distributed reconstruction. |
| `uppsrc/CardRender` | Card art rendering helpers. |
| `uppsrc/CardGameClient`, `uppsrc/CardGameServer` | Reference strategy-advisor client and server. |
| `tests/CardGameTest` | Unit tests for CardGame. |
| `tests/CardRenderCheck` | Headless checks for CardRender. |

Build with [UppBuilder](https://github.com/OuluBSD/UppBuilder) on top of
[BazaarCore](https://github.com/OuluBSD/BazaarCore):

```sh
uppbuilder CardGameTest --bazaarcore ~/OuluBSD/BazaarCore && bin/CardGameTest
```

Repositories that use these packages add this repository as an assembly root, for example
`uppbuilder Hearts -a ~/OuluBSD/CardGameCore/uppsrc`.

`GameState` currently implements Hearts trick rules (suit following, hearts breaking, points);
making it rule-agnostic is future work.
