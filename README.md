# Bubble Sort Implementation

Dette program implementerer bubble sort-algoritmen i C. Formålet er at sortere et array af bogstaver eller tal ved gentagne gange at sammenligne to naboelementer og bytte dem, hvis de står forkert. Programmet bruger to loops: et indre loop, der sammenligner og bytter elementer, og et ydre loop, der gentager processen, indtil der ikke længere sker nogen bytte. Resultatet er et fuldt sorteret array i stigende orden.

## Filer
- `Main.c` - Hovedprogrammet med test cases
- `Sort.c` - Implementering af bubble sort algoritmen
- `Sort.h` - Header fil med funktionsdeklarationer

## Kompilering og kørsel
```bash
gcc -o bubble_sort Main.c Sort.c
./bubble_sort
```

## Funktionalitet
- Sorterer bogstaver (case-insensitive)
- Sorterer tal i stigende rækkefølge
- Bruger callback-funktioner til forskellige sammenligningstyper