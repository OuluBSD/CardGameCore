# AGENTS - CardGameCore

> **Start here:** the map of all public OuluBSD and OuluLinux repositories and the shared agent rules are in [OuluBSD/Map](https://github.com/OuluBSD/Map). Read its [AGENTS.md](https://github.com/OuluBSD/Map/blob/main/AGENTS.md) first; this file adds the rules for this repository.

- Layer 2 library: depends only on BazaarCore and upstream U++. Games live in other
  repositories and depend on this one, never the other way round.
- Generic card game code only. Game-specific rules, AI and assets belong to the game's
  repository.
- Layout: `uppsrc/<Package>`, `tests/<Package>`, `examples/<Package>`.
- Code moved here from another repository records its source repository, path and commit
  in `PROVENANCE.md`.
- Build and run the tests with `uppbuilder` before reporting a change as working.
