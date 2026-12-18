# Cellular Automata Generator

A command-line program in C that generates Wolfram's elementary (1D) cellular automata. Pick a rule from 0 to 255 and watch complex patterns grow out of a single cell.

## Example: Rule 90 (40 cells, 16 generations)

```
                    *
                   * *
                  *   *
                 * * * *
                *       *
               * *     * *
              *   *   *   *
             * * * * * * * *
            *               *
           * *             * *
          *   *           *   *
         * * * *         * * * *
        *       *       *       *
       * *     * *     * *     * *
      *   *   *   *   *   *   *   *
     * * * * * * * * * * * * * * * *
```

## Features
- Any of the 256 Wolfram rules
- Choose the number of cells and generations
- Wrap-around edges
- Built-in manual explaining the concept and interesting rules (30, 54, 90, 110, 184)

## Rules to try
| Rule | Behaviour |
|------|-----------|
| 30   | Chaotic, looks random |
| 90   | Fractal (Sierpiński triangle) |
| 110  | Turing complete |
| 184  | Models traffic flow |

## Download
Grab `CellularAutomata.exe` from the [Releases](../../releases) page.

## Build from source
```bash
windres resource.rc -O coff -o resource.res
gcc CellularAutomata.c resource.res -o CellularAutomata.exe
```
