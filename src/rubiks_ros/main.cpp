#include <bits/stdc++.h>
#include <chrono>
// #include "Model/RubiksCubeBitboard.cpp" 
#include "Solver/DFSSolver.h"
#include "Solver/BFSSolver.h"
#include "Solver/IDDFSSolver.h"
#include "Solver/IDAstarSolver.h"
#include "PatternDatabases/CornerDBMaker.h"

using namespace std;

int main() {
    int choice;
    cout << "Choose the solving algorithm:\n";
    cout << "1. IDDFS \n";
    cout << "2. IDA* with FULL Pattern Databases\n";
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;

    if(choice == 1) {
         RubiksCubeBitboard cube;
    
        cout << "--- Initial Scrambled State (8 Moves) ---\n";
        auto shuffleMoves = cube.randomShuffleCube(8);
        cube.print();
        
        cout << "Scramble Sequence: ";
        for (auto move: shuffleMoves) cout << cube.getMove(move) << " ";
        cout << "\n\n";

        cout << "Solving with IDDFS (No Heuristics)...\n";
        auto start_time = chrono::high_resolution_clock::now();
        
        IDDFSSolver<RubiksCubeBitboard, HashBitboard> iddfsSolver(cube, 9); 
        
        auto moves = iddfsSolver.solve();
        
        auto end_time = chrono::high_resolution_clock::now();

        for(int i = 0; i < moves.size(); i++) {
            cube.move(moves[i]);
        }

        cout << "\n--- Final State ---\n";
        cube.print();
        cout << "Solution Sequence (" << moves.size() << " moves): ";
        for (auto move: moves) cout << cube.getMove(move) << " ";
        cout << "\n\n";

        if (cube.isSolved()) {
            cout << "Status: SOLVED SUCCESSFULLY!\n";
        } else {
            cout << "Status: FAILED TO SOLVE.\n";
        }

        auto duration_ms = chrono::duration_cast<chrono::milliseconds>(end_time - start_time).count();
        double duration_seconds = duration_ms / 1000.0;
        cout << "Time Taken: " << duration_ms << " ms (" << duration_seconds << " seconds)\n";

    }else {
        string cornerFile = "/home/mahin-sanklecha/Downloads/rubiks_ws/src/rubiks_ros/src/Databases/cornerDepth5V1.txt";
        string edge1File  = "/home/mahin-sanklecha/Downloads/rubiks_ws/src/rubiks_ros/src/Databases/edge1Depth5V1.txt";
        string edge2File  = "/home/mahin-sanklecha/Downloads/rubiks_ws/src/rubiks_ros/src/Databases/edge2Depth5V1.txt";

        RubiksCubeBitboard cube;
        
        cout << "--- Initial Scrambled State ---\n";
        auto shuffleMoves = cube.randomShuffleCube(14);
        cube.print();
        
        cout << "Scramble Sequence: ";
        for (auto move: shuffleMoves) cout << cube.getMove(move) << " ";
        cout << "\n\n";

        cout << "Solving with IDA* and FULL Pattern Databases...\n";
        auto start_time = chrono::high_resolution_clock::now();
        IDAstarSolver<RubiksCubeBitboard, HashBitboard> idaStarSolver(cube, cornerFile); 
        
        auto moves = idaStarSolver.solve();
        auto end_time = chrono::high_resolution_clock::now();

        for(int i = 0; i < moves.size(); i++) {
            cube.move(moves[i]);
        }

        cout << "\n--- Final State ---\n";
        cube.print();
        cout << "Solution Sequence (" << moves.size() << " moves): ";
        for (auto move: moves) cout << cube.getMove(move) << " ";
        cout << "\n\n";

        if (cube.isSolved()) {
            cout << "Status: SOLVED SUCCESSFULLY!\n";
        } else {
            cout << "Status: FAILED TO SOLVE.\n";
        }

        auto duration_ms = chrono::duration_cast<chrono::milliseconds>(end_time - start_time).count();
        double duration_seconds = duration_ms / 1000.0;
        cout << "Time Taken: " << duration_ms << " ms (" << duration_seconds << " seconds)\n";

    }
   
    return 0;
}

