# Alpha v0.1
Conway's Game of Life: the simplest version, for learning.

The rules (applied to every cell, all at once, each generation):
1. Any live cell with fewer than two live neighbors dies. (Underpopulation)
2. Any live cell with more than three live neighbors dies. (Overcrowding)
3. Any live cell with two or three live neighbors continues to the next generation. (Stable populations)
4. Any dead cells of exactly three live neighbors will come back to life. (Reproduction)

- The board size will stick to 3x3 for now, so I can maintain edges conditions easier, my current approach is to check the serrounding 8 cells which I believe not the most effecient way, nevertheless I will keep the same way for now.