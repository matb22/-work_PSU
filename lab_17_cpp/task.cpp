#include "tree.h"
#include "tree_infix.h"





void printCat()  {
    std::cout << "\n";
    std::cout << "██████████████████████████████████████████████████████████████\n";
    std::cout << "██                                              ██          ██\n";
    std::cout << "██    ╱|、          ╔═══════════════════╗       ██  🐈‍⬛   ██\n";
    std::cout << "██   (˚ˎ 。7         ║  ШИКАРНЫЙ КОТ     ║       ██  МЯУ!  ██\n";
    std::cout << "██    |、˜〵        ║  ГОВОРИТ:        ║       ██          ██\n";
    std::cout << "██    じしˍ,)ノ     ║  РЕЗУЛЬТАТ      ║       ██  =^.^=   ██\n";
    std::cout << "██                     ║  ГОТОВ!         ║       ██          ██\n";
    std::cout << "██                     ╚═══════════════════╝       ██          ██\n";
    std::cout << "██                                              ██          ██\n";
    std::cout << "██████████████████████████████████████████████████████████████\n";
    std::cout << "\n";
    std::cout << "            ╭━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━╮\n";
    std::cout << "            ┃   🎩  ШИК  🧨  БЛЕСК  ✨  КРАСОТА  🎩  ┃\n";
    std::cout << "            ╰━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━╯\n";
    std::cout << "\n";
}

void TaskOne() {
    ExpressionTree tree;
    // std::cout<<"введите RPN\n" ;
    // std::string test ;
    // std::cin>>test ; 
    tree.buildFromRPNFile("task_files/filename.txt");
    


    std::cout << "--- Исходное дерево ---" << std::endl;
    tree.display();

    tree.simplify();

    std::cout << "\n--- После трансформации (без / и %) ---" << std::endl;
    tree.display();

    std::cout << "\nУказатель на корень: " << tree.getRoot() << std::endl;

    printCat() ;
}



void TaskTwo() {
    // std::ifstream inFile("task_files/FN1.txt");
    // std::string expression;
    // if (std::getline(inFile, expression)) {
    //     int x;
    //     std::cout << "Enter x value: ";
    //     std::cin >> x;

    //     InfixExpressionTree tree;
    //     tree.buildFromInfix(expression);
    //     tree.solve(x, "task_files/FN2.txt");
        
    //     std::cout << "Done. Check FN2.txt" << std::endl;
    // }

    // else{
    //     std::cout<<"ассалам молейкум"; 
    // }

}