//
//  soccer_team.h
//  COP 2220C - Project5
//
//  Created by William Perez Soto on 7/19/26.
//
//  SoccerTeam structure to manage team information,
//  coaching staff, and seasonal records.
//

#ifndef SOCCER_TEAM_H
#define SOCCER_TEAM_H

/**
 * @brief Structure to represent a soccer team's profile and season statistics.
 * Uses fixed-size character arrays for safe string storage without manual allocation.
 *
 * INSTRUCTIONS:
 *
 * 1. Include this file in your source file using: #include "soccer_team.h"
 * 2. Ensure <string.h> is included in your source file to use string manipulation
 *    functions like strcpy() or strncpy() for text fields.
 * 3. Array bounds warning: String fields hold a maximum of 49 characters
 *    plus 1 implicit null-terminator (\0).
 *
 * USAGE:
 *
 * @code
 * #include <stdio.h>
 * #include <string.h>
 * #include "soccer_team.h"
 *
 * int main() {
 *     // Method A: Direct initialization at declaration
 *     SoccerTeam team1 = {"FC Barcelona", "Hansi Flick", "Barcelona", 15, 3, 2};
 *
 *     // Method B: Manual member assignment post-declaration
 *     SoccerTeam team2;
 *     strcpy(team2.teamName, "Real Madrid");
 *     strcpy(team2.coachName, "Carlo Ancelotti");
 *     strcpy(team2.homeCity, "Madrid");
 *     team2.wins = 14;
 *     team2.losses = 2;
 *     team2.draws = 4;
 *
 *     // Accessing fields
 *     printf("Team Name: %s\n", team1.teamName);
 *     return 0;
 * }
 * @endcode
 */
typedef struct SoccerTeam_struct {
    char teamName[50];    // name of the team/club
    char coachName[50];   // name of the coach of the team
    char homeCity[50];    // name of the home city
    int wins;           // number of wins
    int losses;         // number of losses
    int draws;          // number of draws
} SoccerTeam; 

#endif // SOCCER_TEAM_H
