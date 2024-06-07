
add_library(simpleLibrary
    # Archer.cpp 
    # battleDriver.cpp 
    # character.cpp 
    # Dellio.cpp 
    # Diallos.cpp 
    # enemyCharacter.cpp 
    # etharSoul.cpp 
    # fallenEthar.cpp 
    # KaiSon.cpp 
    # Knight.cpp 
    # Mage.cpp 
    # Ragnar.cpp 
    # Rogue.cpp 
    # SpireDriver.cpp 
    # storyDriver.cpp 
    # userCharacter.cpp 
    # Voidling.cpp 
    # VoidWalker.cpp
    main.cpp
)

find_library(M_LIB m)
target_link_libraries(simpleLibrary ${M_LIB})

