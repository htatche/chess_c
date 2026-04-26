### Components

- Pieces
- Board
- Player (input)
- Drawing/ASCII (output)
- Rules
- Game state

### Responsabilities

#### Piece
- Shape
- Initial position
- Move in specific ways
    - Depending on player
- Color/Player
- Position on the board
- Dead (taken) or alive

#### Board
- Size
- Squares (black&white)
- Has players
- Has pieces
- Drawn

#### Square
- Size, determined by square or by board?

#### Player
- Has his pieces
- Has taken pieces?
- Turns

#### Rules
- Depend on the piece
- Depend on the position of the piece
- Depend on the position of the other of the pieces

#### Game state
- Mate
- Check mate
- Stale mate
- Draw

### Moving

- Select a square with keyboard, using <ARROW> to move through the board
    - Square is highlighted
    - IF the square has a piece, hitting <ENTER> will selected it 
        - Select a different square and hit <ENTER>
        - IF the rules permit it
            - Take the piece in that square if any
            - Move the piece there
            - Check for mate
        - ELSE
            - Do nothing
    - ELSE Do nothing

### Board drawing

The board draws with each piece in the right square

Draw the board sequence:

    At the beginning and after every move:
        For each line
            Draw a square
                Within there's a piece or not

#### Sketches
     
     Squares
     _______________________________________________
    |           |           |           |           | 
    |           |           |   #_#_#   |           |
    |           |           |    ###    |           |
    |           |           |    ###    |           |
    |           |           |   #####   |           |
    |___________|___________|___________|___________|

    Black&White squares, and selected square
    
    +-----------+-----------+xxxxxxxxxxx+-----------+
    |...........|           x...........x           |
    |...........|     / \   x...#-#-#...x           |
    |...........|     # |   x....###....x           |
    |...........|    ###    x....###....x           |
    |...........|   ######  x...#####...x           |
    |...........|           x...........x           |
    +-----------+-----------+xxxxxxxxxxx+-----------+

    Selected (highlighted) piece
    ________________________xxxxxxxxxxxxx___________
    |           |           x           x           | 
    |           |           x   #_#_#   x           |
    |           |           x    ###    x           |
    |           |           x    ###    x           |
    |           |           x   #####   x           |
    |           |           x           x           |
    |___________|___________xxxxxxxxxxxxx___________|

    Rook (white and black)

    #_#_#
     ###
     ###
    #####

    @_@_@
     @@@
     @@@
    @@@@@

    Bishop...:'D

      / \
      # |
     ###
    ######


