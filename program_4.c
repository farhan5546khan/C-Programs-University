#include <stdio.h>

int main() {
    
    float alpha, beta, bridge;
 
    printf("--- Enter Two Values to Swap ---\n");
    printf("Value Alpha: ");
    scanf("%f", &alpha);
    printf("Value Beta : ");
    scanf("%f", &beta);

    printf ("\n[BEFORE] Alpha = %g and Beta = %g\n", alpha, beta);

    bridge = alpha;
    alpha  = beta;
    beta   = bridge;

    

    printf("[AFTER]  Alpha = %g and Beta = %g\n", alpha, beta);
   

    return 0;
}