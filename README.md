Napisz program w C++, który implementuje klasę szablonową `Pair`. Klasa ta powinna umożliwiać przechowywanie pary elementów dowolnych typów oraz wykonywanie na nich podstawowych operacji.

### Specyfikacja klasy:

- Klasa `Pair` powinna być szablonem z dwoma typami: `T1` i `T2`.
- Dwa pola prywatne, jedno typu T1, drugie T2.
- Konstruktor domyślny oraz konstruktor przyjmujący dwa argumenty (przez referencję) do zainicjalizowania pary.
- Metody dostępu:
    - `T1 getFirst() const` – zwraca pierwszy element pary.
    - `T2 getSecond() const` – zwraca drugi element pary.
- Metody ustawiania:
    - `void setFirst(const T1& value)` – ustawia wartość pierwszego elementu.
    - `void setSecond(const T2& value)` – ustawia wartość drugiego elementu.
- Przeciążony `operator==` – porównuje dwie pary na podstawie ich elementów (pary są równe gdy ich elementy są równe, porównania będą się odbywać wyłącznie między parami tego samego typu).
- Metoda `void print() const` – wypisuje zawartość pary oddzielone spacją i zakończone nową linią. Np. para dwóch intów powinna być wypisana jako np. `42 37\n`

### Pliki do edycji
pair.hpp

### Termin wykonania zadania
16 stycznia 2026