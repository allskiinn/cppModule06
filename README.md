# cppModule06

## O que é errno

errno é uma variável global definida em <cerrno> ou <errno.h>

Ela é usada pelas funções da biblioteca C/C++ para indicar erros durante operações de conversão ou matemática.

Sempre que uma função detecta um problema, ela não retorna um valor especial necessariamente, mas sinaliza o erro em errno.

## O que é ERANGE

ERANGE é uma constante pré-definida que significa “out of range” (valor fora do intervalo permitido)

É usada quando um número não cabe no tipo de destino.

## Função Situação que define errno = ERANGE

- std::strtol / std::strtoll - Valor do literal maior que LONG_MAX ou menor que LONG_MIN
- std::strtof / std::strtod - Valor do literal maior que FLT_MAX / DBL_MAX ou menor que -MAX
- Operações matemáticas - Alguns cálculos que resultam em overflow

## std::fixed

Faz com que os números sejam exibidos em notação fixa, ou seja, sem usar notação científica (1.23e+02).

## std::setprecision(1)

Define quantos dígitos aparecem depois da vírgula quando usada junto com std::fixed.

### Pertencentes a biblioteca 'iomanip'

## Tipo de conversão

### Sintaxe Uso

1. static_cast
   static_cast<T>(value)
   int i = static_cast<int>(f);

Converte entre tipos relacionados de forma segura em tempo de compilação. Aqui é o mais usado para conversão numérica explícita.

2. reinterpret_cast
   reinterpret_cast<T>(ptr)
   uintptr_t raw = reinterpret_cast<uintptr_t>(ptr);

Converte entre tipos incompatíveis, normalmente ponteiros e inteiros. Deve ser usado com cuidado.

3. const_cast
   const_cast<T>(expr)
   const int* p = ...;
   int* q = const_cast<int\*>(p);

Remove ou adiciona const/volatile.

4. dynamic_cast
   dynamic_cast<T>(ptr)
   Derived* d = dynamic_cast<Derived*>(basePtr);

Converte ponteiro/referência de base para derivada com verificação em tempo de execução.
