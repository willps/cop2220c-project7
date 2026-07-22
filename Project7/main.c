//
//  main.c
//  Project7
//
//  Created by William Perez Soto on 7/21/26.
//

#include <stdlib.h>
#include <stdio.h>
#include "soccer_team.h"

// Function to print soccer teams file content
void printSoccerTeams(SoccerTeam loadedSoccerTeams[5]) {
    int i = 0;
    
    // Print read soccer teams to output
    printf("\nLoaded soccer teams:\n\n");
    while (i < 5) {
        printf("Team %d:\n", i+1);
        printf("  Name: %s\n", loadedSoccerTeams[i].teamName);
        printf("  Coach: %s\n", loadedSoccerTeams[i].coachName);
        printf("  City: %s\n", loadedSoccerTeams[i].homeCity);
        printf("  Wins: %d\n", loadedSoccerTeams[i].wins);
        printf("  Losses: %d\n", loadedSoccerTeams[i].losses);
        printf("  Draws: %d\n", loadedSoccerTeams[i].draws);
        printf("\n");
        i++;
    }
}

int main(int argc, const char * argv[]) {
    
    FILE* file = NULL;  // File pointer
    char filename[256]; // User-entered file

    // Ask user to enter the .dat file to open
    printf("\nEnter the soccer team file to open:\n");

    // User-entered filename
    scanf("%255s", filename);
    
    // Try to open the file
    file = fopen(filename, "rb");
    if (file == NULL) {
        printf("Could not open file %s for reading.\n", filename);
        return EXIT_FAILURE;
    }
    
    SoccerTeam loadedSoccerTeams[5];
    
    // Read soccer teams from file
    fread(loadedSoccerTeams, sizeof(SoccerTeam), 5, file);
    
    // Done with file, so close it
    fclose(file);

    // Print read soccer teams
    printSoccerTeams(loadedSoccerTeams);
    
    return EXIT_SUCCESS;
}
