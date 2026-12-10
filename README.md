# Курсова робота. Завдання 1
# Статичний поліморфізм через CRTP: від класичних патернів до C++23

Порівняльний аналіз трьох підходів до реалізації поведінкового патерну **Template Method** у C++: класичного варіанту **GoF**, статичного поліморфізму через **CRTP** та підходу **C++23 `deducing this`**.

## Структура проєкту

- `tm_gof.h` — реалізація патерну через віртуальні функції (GoF).
- `tm_crtp.h` — реалізація патерну через CRTP.
- `tm_eop.h` — реалізація патерну через `deducing this`.
- `main.cpp` — демонстрація роботи всіх трьох реалізацій.

## Вимоги

Для компіляції потрібен компілятор із підтримкою сучасного стандарту C++:

- **GCC** 14+
- **Clang** 18+
- **MSVC (Visual Studio 2022)** із параметром **`/std:c++latest`**

## Збірка та запуск

### Варіант 1. Visual Studio

1. Створіть порожній консольний проєкт C++.
2. Додайте до нього файли:
   - `main.cpp`
   - `tm_gof.h`
   - `tm_crtp.h`
   - `tm_eop.h`
3. У **Властивості проєкту → C/C++ → Мова → Стандарт мови C++** виберіть:

```
Preview - Features from the Latest C++ Working Draft (/std:c++latest)
```

4. Запустіть програму (**Ctrl + F5**).

---

### Варіант 2. GCC

```bash
g++ -std=c++latest -O2 -Wall -Wextra main.cpp -o template_method
./template_method
```

**Windows (MinGW):**

```bash
g++ -std=c++latest -O2 -Wall -Wextra main.cpp -o template_method.exe
.\template_method.exe
```

---

### Варіант 3. Clang

```bash
clang++ -std=c++latest -O2 -Wall -Wextra main.cpp -o template_method
./template_method
```

**Windows:**

```bash
clang++ -std=c++latest -O2 -Wall -Wextra main.cpp -o template_method.exe
.\template_method.exe
```
