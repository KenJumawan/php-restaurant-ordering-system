<?php

    //start the session
    session_start();

    // function for the start of an html page
    function HTMLStart( $Title )
    {
?>
    <!DOCTYPE html>
    <html lang="en">
    <head>
        <meta charset="UTF-8">
        <title><?php echo $Title ?></title>
        <link href="style.css" type="text/css" rel="Stylesheet" /> 
		<script src="cart.js" defer></script>
    </head>

    <!--overall site header layout-->
    <body>
<?php
    }
?>


<?php
    // function for the start of the grid
    function GridStart()
    {
?>
    <!--grid container for index page content-->
	<section class="grid">     
<?php
    }

    // function to write the end of the grid
    function GridEnd()
    {
?>
    <!-- end of the grid container -->
    </section>
<?php
    }
?>


<?php
    // function to write the header
    function PageHeader()
    {
?>
    <!-- header of the page -->
    <header class="h-format header">
		<p class="h-title">Dive and Drink</p> 
	</header>
<?php        
    }
?>


<?php
    // function to write the nav
    function PageNavigation()
    {
?>
    <!-- nav of the page -->
    <nav class="nav text-font">
        <a href="Logon.php">Login</a>
		<a href="Index.php">Home</a>
		<a href="About.php">About</a>
		<a href="Menu.php">Menu</a>
		<a href="Contact.php">Contact</a>
		<a href="Map.php">Map</a>
		<a href="Cart.php">Cart</a>
	</nav>
<?php
    }
?>

<?php
    // function to write the sidebar
    function Sidebar()
    {
?>
    <!-- sidebar of the page -->
    <aside class="mainsidebar text-center">
		<p>Open Hours:</p>
        <p>9:00AM-10:00PM</p>
        <p>Weekdays</p>
        <p>9:30AM-7:30PM</p>
        <p>Weekends & Holidays</p>
	</aside>
<?php
    }
?>

<?php
    // function to write the footer
    function PageFooter()
    {
?>
    <!-- footer of the page -->
    <footer class="footer">
    <?php
                    // check for a user
        if ( isset( $_SESSION["UserName"] ))
        {
            // echo the current user
            echo "   <p>Current User: ".$_SESSION["UserName"]."</p>\n";
            echo "   <p><a href=\"Logout.php\">Log Out</a> when finished</p>\n";
        }
        else
        {
            // echo no login yet
            echo "   <p>No user logged in</p>\n";
            echo "   <p>Please <a href=\"Logon.php\">Log in</a></p>\n";
            echo "   <p>If you do not have an account, please <a href=\"register.php\">Register</a>for an account</p>\n";
        }
    ?>
		<p>&copy; 2023 Dive and Drink. All rights reserved. &#9767;</p>
	</footer>
<?php
    }
?>


<?php
    // function for the end of an html page
    function HTMLEnd()
    {
?>
    </body>
    </html>
<?php
    }
?>


<?php
// insert data
    function InsertMenu()
    {
   

//Database Connection info
//Make sure to enter your username and password
$Server = "151.161.91.21";
$UserName = "pdj1404";
$Password = "AgentMikaela69";
$Database = "Group4_COMP205_Sp23";

//connect to DB
$Connection = new mysqli( $Server, $UserName, $Password, $Database );

// check for a successful connection
//      connect_error will evaluate to true if there is an error
if ( $Connection->connect_error )
{
    // stop the script and echo an error message
    echo "<h2>Database Error</h2>\n";
    die( "MySQLi Connection Error: ".$Connection->connect_error."\n" );
}

// make a select statement to get data from the database
$SQL = "select category, name, description, price from menu;";
       
// execute the query
//      use the query method of the $Connection object
$Results = $Connection->query( $SQL );
        
// check for results
//      $Results will evaluate to true if there data is returned
//      from the database, false if no data is returned
if ( $Results )
{
// saving layout
echo "<p> </p>\n";            

// start the table HTML
echo "<table>\n";

// add the HTML for a table header row
echo "   <thead>\n";
echo "      <th>Category</th>\n";
echo "      <th>Name</th>\n";
echo "      <th>Description</th>\n";
echo "      <th>Price</th>\n";
echo "   </thead>\n";

// loop through the results
//      the fecth_row method returns an array of the column
//      data - one item in the array for each column in the
//      select statement.
//
//      the statement in the while will evaluate to false when
//      there are no more rows
while( $Row = $Results->fetch_row() )
{
// add  table row
echo "   <tr>\n";


// loop through the items in the array
//      the count function returns the number of items
//      in the array.
for( $i=0; $i<count($Row); $i++ )
{  
    // add table cells
    echo "     <td>".$Row[$i]."</td>\n";
}

// end of the table row
echo "   </tr>\n";

}

}

else
{
	// no results returned
	echo "<p>No results returned from the query</p>\n";
}

// close the connection
$Connection->close();
//end database connection

    }

?>



<?php
function Registration()
    {
?>
<!DOCTYPE html>
<html>
<head>
  <title>User Registration</title>
  <link href="style.css" type="text/css" rel="Stylesheet" /> 
</head>
<body>
  <h1>User Registration</h1>
  <form action="register.php" method="POST">
    <label for="email">Email:</label>
    <input type="email" id="email" name="email" required><br>

    <label for="password">Password:</label>
    <input type="password" id="password" name="password" required><br>

    <label for="fname">First Name:</label>
    <input type="text" id="fname" name="fname" required><br>

    <label for="lname">Last Name:</label>
    <input type="text" id="lname" name="lname" required><br>

    <label for="address">Address:</label>
    <input type="text" id="address" name="address" required><br>

    <label for="city">City:</label>
    <input type="text" id="city" name="city" required><br>

    <label for="state">State:</label>
    <input type="text" id="state" name="state" required><br>

    <label for="zip">ZIP Code:</label>
    <input type="text" id="zip" name="zip" required><br>

    <button type="submit">Register</button>
  </form>
  <p>Return to <a href="Logon.php">login</a> page</p>
</body>
</html>

<?php
    }
?>

<?php
function DatabaseConnect()
    {
?>
    $Server = "151.161.91.21";
    $UserName = "pdj1404";
    $Password = "AgentMikaela69";
    $Database = "Group4_COMP205_Sp23";
    // connect to the database
    // create a new instance of a mysqli object. this
    // object contains the connection to the mysql server
    $Connection = new mysqli( $Server, $UserName, $Password, $Database );
    // check for a successful connection
    // connect_error will evaluate to true if there is an error
    if ( $Connection->connect_error )
    {
    // stop the script and echo an error message
    echo "<h2>Database Error</h2>\n";
    die( "MySQLi Connection Error: ".$Connection->connect_error."\n" );
<?php
    }
?>