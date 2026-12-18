#include <stdio.h>
#include <stdlib.h>


int main(){
    
    double i, j, k;
    int cell, gen, rule, manualInput;
    int cellularAutomata(int cell, int gen, int rule);
    int manual();
    int programFunction();
    double pos_numChk(double);

        printf("\nThis is a Cellular Automata Generator\n\n");
        printf("Choose from the options\n1. Run Cellular Automata\
\n2. Open manual for Cellular Automata\n3. Exit\nSelection: ");

    scanf("%d", &manualInput);
    


        switch (manualInput){
        case 1:

            break;
        case 2:

            manual();
            programFunction();
        case 3:
        
            exit(1);
        default:

            printf("Error: Incorrect input, try again\n");
            break;
        }
        

    printf("Input number of Cells (columns): ");
    scanf("%lf", &i);
    pos_numChk(i);

    printf("Input number of Generations (rows): ");
    scanf("%lf", &j);
    pos_numChk(j);

    printf("Input Wolfram's Rule: ");
    scanf("%lf", &k);
    pos_numChk(k);


    cell = (int)i;
    gen = (int)j;
    rule = (int)k;

    if(rule > 255){

        printf("Error: Number (%d) is greater than 255\n", rule);
        programFunction();
    }

    if(cell == 0){

        printf("Error: Number (%d) is not valid", cell);
        programFunction();
    }
    if(gen == 0){

        printf("Error: Number (%d) is not valid", gen);
        programFunction();
    }
    cellularAutomata(cell, gen, rule);
    
    programFunction();

    return 0;
}

double pos_numChk(double x){

    int y, programFunction();
    y = (double)x;

    if(y == 0){

        printf("Error: Input number greater than 0");
        programFunction();
    }

    if((x != y)){

        printf("Error: No decimals allowed (%0.2f)\n", x);
        programFunction();
    }

    if(x < 0){
        
        printf("Error: Type a positive integer\n");
        programFunction();
    }
    return x;
}

int manual(){

 
    printf("\n\nManual for 2D Cellular Automata\n");
    printf("**************************************\n\n");

    printf("Cellular automata are computational models used to simulate complex\n\
systems made up of simple components, often represented as cells in a grid.\n\n\
These systems evolve over discrete time steps according to predefined\n\
rules based on the states of neighboring cells.\n\n");

    printf("**Cells: are the individual units that make up the grid on which the automaton operates.\n\
These cells can exist in different states, and their states evolve over time\n\
according to the rules of the automaton.\n\n");

    printf("**Generations: this refers to discrete time steps in the evolution of the automaton.\n\
Each generation represents a snapshot of the state of the automaton\n\
at a particular point in time, with the states of the cells determined\n\
by applying the transition rules.\n\n");

    printf("**Rule: Wolfram's Rule is the set of conditions or instructions that\n\
dictate how the state of each cell in the automaton evolves over time.\n\
These rules define the dynamics of the automaton and determine its behavior.\n\n");
    
    printf("There are 256 elementary cellular automata rules, each represented\n\
by an 8-bit binary number. Wolfram enumerated these rules and\n\
studied their behavior extensively.\n\n");

    printf("Example of rules that exhibit special behaviour\n\
**************************************************\n\n");
    
    printf("Rule 30: exhibits chaotic and complex patterns, resembling randomness\n\
and turbulence, making it one of the most studied rules in Wolfram's set.\n\n");

    printf("Rule 110: known for its Turing completeness, generates intricate structures\n\
and self-replicating patterns, demonstrating its ability to perform any computation\n\
that a standard computer can.\n\n");

    printf("Rule 90: produces fractal-like patterns and recursive geometries, with self-replicating\n\
features that make it of interest in both theoretical and applied contexts.\n\n");

    printf("Rule 54: displays emergent properties and generates stable structures, oscillators,\n\
and glider-like patterns, showcasing complex behavior from simple rules.\n\n");

    printf("Rule 184: models traffic flow and other dynamical systems, exhibiting patterns\n\
resembling moving particles and vehicles and providing insights into\n\
phenomena such as traffic jams and wave propagation.\n\n");

    printf("This is an example of a Cellular Automata\n40 Cells, 16 Generations, Rule no.90\n\n");

    printf("                    *\n\
                   * *\n\
                  *   *\n\
                 * * * *\n\
                *       *\n\
               * *     * *\n\
              *   *   *   *\n\
             * * * * * * * *\n\
            *               *\n\
           * *             * *\n\
          *   *           *   *\n\
         * * * *         * * * *\n\
        *       *       *       *\n\
       * *     * *     * *     * *\n\
      *   *   *   *   *   *   *   *\n\
     * * * * * * * * * * * * * * * *\n\n");

    return 1;
}

int programFunction(){
    int x = 0, i;

    while(1){

        printf("Choose from the options\n1. Restart\n2. Exit\nSelection: ");
        scanf("%d", &x);
        
        if(x == 1){

            for(i = 0; i < 50; i++)
                printf("\n");
            main();
        }
        if (x == 2)
            break;
    }

    exit(1);

    return 1;
}

int cellularAutomata(int cell, int gen, int rule){

    int binaryToDecimal(int);
    int a = 0, b = 0, c = 0, i, sum = 0, currentGen = 0, halfCell;
    int leastSignificant = 0, shiftedNumb = 0;
    int* currentArray, * next_genArray;

    halfCell = cell / 2;

    currentArray = (int*)malloc(cell * sizeof(int));
    next_genArray = (int*)malloc(cell * sizeof(int));

    if(currentArray == NULL){

        printf("Error: memory not allocated!\n");
        programFunction();
    }
    
    for(i = 0; i < cell; i++){

        currentArray[i] = 0;

        if(i == halfCell)
            currentArray[i] = 1;
    }

    for(currentGen = 0; currentGen < gen; currentGen++){

        for(i = 0; i < cell; i++){

            b = currentArray[i];
            if(i == 0)
                a = currentArray[cell - 1];

            else
                a = currentArray[i - 1];

            if(i == (cell - 1))
                c = currentArray[0];

            else
                c = currentArray[i + 1];

            sum = (a * 100) + (b * 10) + c;
            sum = binaryToDecimal(sum);
            shiftedNumb = rule >> sum;
            leastSignificant = shiftedNumb & 1;
            next_genArray[i] = leastSignificant;

            if(currentArray[i] == 1)
                printf("*");

            if(currentArray[i] == 0)
                printf(" ");        
        }

        for(i = 0; i < cell; i++)
            currentArray[i] = next_genArray[i];
        
        printf("\n");
    }

    free(currentArray);
    free(next_genArray);

    return 1;
}

int binaryToDecimal(int binNum){

    int i, rem = 0, decNum = 0, base = 1;

    for(i = 0; binNum != 0; i++){
        
        rem = binNum % 10;
        binNum = binNum / 10;
        decNum = (rem * base) + decNum;
        base = base * 2;
    }
    
    return decNum;
}

