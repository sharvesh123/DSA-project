#include <iostream>

#include "stack/FixedStackApp.hpp"

using namespace std;
#include "heap_sort/HeapSortApp.hpp"
#include "stack/StackApp.hpp"
#include "queue/QueueApp.hpp"
#include "priority_queue/ProrityQueueApp.hpp"

using namespace StackAppSpace;
using namespace HeapSortSpace;
using namespace QueueApp;



// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // Demo();
    StackAppSpace::App();
    // queueApp();
    // PriorityQueueSpace::App();

    return 0;

    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}