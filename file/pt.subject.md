## Instruções de IA

### Contexto

Este projeto foi concebido para o ajudar a descobrir os alicerces fundamentais da sua formação em TIC.

Para consolidar adequadamente os conhecimentos e competências essenciais, é essencial adotar uma abordagem ponderada na utilização de ferramentas e apoio de IA.

A verdadeira aprendizagem fundamental requer um esforço intelectual genuíno — através de desafios, repetição e trocas de aprendizagem entre pares.

Para uma visão geral mais completa da nossa posição sobre a IA — como ferramenta de aprendizagem, como parte do currículo de TIC e como expectativa no mercado de trabalho — consulte as perguntas frequentes dedicadas na intranet.

### Mensagem principal

☛ Construa bases sólidas sem atalhos.
☛ Desenvolva realmente competências tecnológicas e de poder.
☛ Experimente a aprendizagem entre pares, comece a aprender como aprender e resolver novos problemas.
☛ A jornada de aprendizagem é mais importante do que o resultado.
☛ Aprenda sobre os riscos associados à IA e desenvolva práticas de controlo eficazes e contramedidas para evitar armadilhas comuns.

### Regras para o aluno:

• Deve aplicar o raciocínio às tarefas que lhe forem atribuídas, especialmente antes de recorrer à A.
• Não se deve pedir respostas diretas à IA.
• Deve-se aprender sobre a abordagem global da 42 em relação à IA.

### Resultados da fase:

Nesta fase fundamental, obterá os seguintes resultados:

• Adquirir bases adequadas de tecnologia e codificação.
• Saber por que e como a IA pode ser perigosa durante esta fase.

### Comentários e exemplo:

• Sim, sabemos que a IA existe — e sim, ela pode resolver os seus projetos. Mas você está aqui para aprender, não para provar que a IA aprendeu. Não desperdice o seu tempo (ou o nosso) apenas para demonstrar que a IA pode resolver o problema apresentado.

• Aprender na 42 não é saber a resposta — é desenvolver a capacidade de encontrá-la. A IA dá-lhe a resposta diretamente, mas isso impede-o de construir o seu próprio raciocínio. E o raciocínio leva tempo, esforço e envolve falhas. O caminho para o sucesso não é suposto ser fácil.

• Tenha em mente que durante os exames, a IA não está disponível — sem internet, sem smartphones, etc. Você perceberá rapidamente se confiou demais na IA no seu processo de aprendizagem.

• A aprendizagem entre pares expõe-no a diferentes ideias e abordagens, melhorando as suas competências interpessoais e a sua capacidade de pensar de forma divergente. Isso é muito mais valioso do que apenas conversar com um bot. Portanto, não seja tímido — converse, faça perguntas e aprendam juntos!

• Sim, a IA fará parte do currículo — tanto como ferramenta de aprendizagem quanto como tema em si. Você terá até a chance de criar seu próprio software de IA. Para saber mais sobre a nossa abordagem crescendo, consulte a documentação disponível na intranet.

### ✓ Boa prática:

Estou com dificuldades num novo conceito. Pergunto a alguém próximo como abordou o assunto. Conversamos por 10 minutos e, de repente, tudo faz sentido. Eu entendo.

### ✗ Má prática:

Eu uso secretamente IA, copio algum código que parece correto. Durante a avaliação pelos colegas, não consigo explicar nada. Reprovo. Durante o exame — sem IA — fico novamente bloqueado. Reprovo.

## Regra adicional

A regra a seguir aplica-se a todo o módulo e é obrigatória.
Para cada exercício, a conversão de tipos deve ser tratada utilizando um tipo específico de conversão.
A sua escolha será analisada durante a defesa.

## Exercício 00: Conversão de tipos escalares

Diretório de entrega: ex00/
Ficheiros a entregar: Makefile, _.cpp, _.{h, hpp}
Funções permitidas: Qualquer função para converter uma string em int, float ou double. Isso ajudará, mas não fará todo o trabalho.

Escreva uma classe ScalarConverter que conterá apenas um método estático “convert” que receberá como parâmetro uma representação em string de um literal C++ na sua forma mais comum e produzirá o seu valor na seguinte série de tipos escalares:
• char
• int
• float
• double

Como esta classe não precisa armazenar nada, ela não deve ser instanciável pelos utilizadores.

Exceto para parâmetros char, apenas a notação decimal será usada.
Exemplos de literais char: ‘c’, ‘a’, ...

Para simplificar, observe que caracteres não exibíveis não devem ser usados como entradas. Se uma conversão para char não for exibível, imprima uma mensagem informativa.

Exemplos de literais int: 0, -42, 42...
Exemplos de literais float: 0.0f, -4.2f, 4.2f...
Você também precisa lidar com esses pseudoliterais (você sabe, para fins científicos): -inff, +inff e nanf.

Exemplos de literais duplos: 0,0, -4,2, 4,2...
Você também precisa lidar com esses pseudoliterais (só por diversão): -inf, +inf e nan.

Escreva um programa para testar se a sua classe funciona conforme o esperado.
Primeiro, você deve detectar o tipo do literal passado como parâmetro, convertê-lo de string para o seu tipo real e, em seguida, convertê-lo explicitamente para os outros três tipos de dados. Por fim, exiba os resultados conforme mostrado abaixo.

Se uma conversão não fizer sentido ou ultrapassar os limites, exiba uma mensagem para informar ao utilizador que a conversão de tipo é impossível. Inclua qualquer cabeçalho necessário para lidar com limites numéricos e valores especiais.

```
./convert 0
char: Non displayable
int: 0
float: 0.0f
double: 0.0
./convert nan
char: impossible
int: impossible
float: nanf
double: nan
./convert 42.0f
char: '*'
int: 42
float: 42.0f
double: 42.0
```

## Exercício 01: Serialização

Diretório de entrega: ex01/
Arquivos a entregar: Makefile, _.cpp, _.{h, hpp}
Funções proibidas: Nenhuma

Implemente uma classe Serializer, que não poderá ser inicializada pelo utilizador de forma alguma, com os seguintes métodos estáticos:

uintptr_t serialize(Data\* ptr);
Recebe um ponteiro e converte-o para o tipo inteiro sem sinal uintptr_t.

Data\* deserialize(uintptr_t raw);
Recebe um parâmetro inteiro sem sinal e converte-o para um ponteiro para Data.

Escreva um programa para testar se a sua classe funciona conforme o esperado.

Deve criar uma estrutura Data não vazia (ou seja, que tenha membros de dados).

Use serialize() no endereço do objeto Data e passe o seu valor de retorno para deserialize(). Em seguida, certifique-se de que o valor de retorno de
deserialize() é igual ao ponteiro original.

Não se esqueça de entregar os ficheiros da sua estrutura Data.

## Exercício 02: Identificar tipo real

Diretório de entrega: ex02/
Arquivos a entregar: Makefile, _.cpp, _.{h, hpp}
Funções proibidas: std::typeinfo

Implemente uma classe Base que tenha apenas um destruidor virtual público. Crie três classes vazias A, B e C, que herdem publicamente da Base.

### ATENCAO: Estas quatro classes não precisam ser projetadas na Forma Canónica Ortodoxa.

Implemente as seguintes funções:

Base \_ generate(void);

Instancia aleatoriamente A, B ou C e retorna a instância como um ponteiro Base. Sinta-se à vontade para usar o que quiser para a implementação da escolha aleatória.

void identify(Base\_ p);

Imprime o tipo real do objeto apontado por p: “A”, ‘B’ ou “C”.

void identify(Base& p);

Imprime o tipo real do objeto referenciado por p: “A”, ‘B’ ou “C”. É proibido usar um ponteiro dentro desta função. É proibido incluir o cabeçalho typeinfo.
Escreva um programa para testar se tudo funciona conforme o esperado.
