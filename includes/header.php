<!--David Marzban
DT100G
2023-03-23
-->

<!DOCTYPE html>
<html lang="sv">
<head>
    <meta charset="UTF-8">
    <meta http-equiv="X-UA-Compatible" content="IE=edge">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <link rel="stylesheet" href="css/styles.css">
    <title>Movie Information</title>
</head>
<body>
    
        <div id="header">
        <a href="#menu" class="menu-button">
      <svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 24 24">
        <path d="M3 18h18v-2H3v2zm0-5h18v-2H3v2zm0-7v2h18V6H3z"/>
      </svg>
    </a>
    <nav id="menu">
      <a href="#close" class="close-button">&times;</a>
      <ul>
        <br>
        <li><a href="#" onclick="window.location.replace('menu.php')"><br><br><br>Start</a></li>
        <br>
        <li><a href="#" onclick="window.location.replace('page3.php')">Kontakt</a></li>
        <br>
        <li><a href="#" onclick="window.location.replace('page2.php')">Om oss</a></li>
        <br>
        <?php if(isset($_SESSION['username'])){ ?>
          
          <li><a href="#" onclick="window.location.replace('sort.html', 'movie.html')">Film</a></li>
          <br>
          <li><a href="#" onclick="window.location.replace('https:/studenter.miun.se/~dama2100/dt100g/llabb2/sr.html')">Radio</a></li>
          <br>
          <li><a href="#" onclick="window.location.replace('includes/logoout.php')">LoGGa UT</a></li>
          <br>
        <?php }
        
        else { ?>
          
          <li><a href="#" onclick="window.location.replace('logain.php')">LoGGa IN</a></li>
        <br>
        <li><a href="#" onclick="window.location.replace('nyanvänder.php')">SING UP</a></li>
        <br>
        
        <?php } ?>
      

      </ul>
    </nav>  

    </div>

</body>
</html>