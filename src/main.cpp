#include "KeyValueStore.h"
#include "CommandParser.h"

int main() {

    KeyValueStore store(3);

    CommandParser parser;

    parser.start(store);

    return 0;
}