<?php

include("includes/post.php");


?>


<!DOCTYPE html>
<html lang="sv">
<head>
    <link rel="stylesheet" href="css/style.css">
    <meta charset="UTF-8">
    <meta http-equiv="X-UA-Compatible" content="IE=edge">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Visitors</title>
</head>
<body>
   

   <div class="G">GästBOK</div><br>
        <div class="sr">Du kan skapa och radera POST  </div><br>
        <div class="page2">
    <ul>
    <li><a href="page2.php" target="_blank">Databasen</a></li>
    </ul>
    </div>
        <!--  formulär för att skicka in nya inlägg -->
        <div class="form">
        <form method="post">
  
        <label for="name">Namn:</label>
  
        <input type="text"   name="name" required><br><br>
  
        <label for="content">Inlägg:</label>
  
        <br><textarea id="text" name="content" required></textarea><br>
  
        <br><input type="submit" name="submit" value="Skicka in">
    
        </form>
        </div>
</body>
</html>
<div id="in">
<?php
    //hämta alla inlägg
    $posts = getPosts();
    if($posts){
        foreach($posts as $index => $post){
            echo '<div>';
            echo '<strong>' . $post['name'] . '</strong> skrev inlägg:<br>' . " " . 'date:'. " " . $post['date']. " " .  '<br>klockan:'. " " .$post['time'] . '<br>';
            echo '<p>' . $post['content'] . '</p>';
            echo '<a href="?delete=' . $index . '">Radera inlägg</a>';
            echo '</div>';
        }
    }

?>

</div>