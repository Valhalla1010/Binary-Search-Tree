<!--David Marzban
DT100G
2023-03-23
-->

<?php 
session_start();

include("includes/header.php");


//Om textfältet för användarnamn är satt
if(isset($_POST['username']) && $_POST['username'] != ""){
    $username = $_POST['username'];
    $password = $_POST['pwd'];

    $link = mysqli_connect('studentmysql.miun.se', 'dama2100', '4jm48q4g', 'dama2100');

    if(!$link){
        die('Could not connect');
    }

    //Hämtar alla med samma namn och samma lösenord
    $sql = "SELECT * from users where name = '" . $username . "' and password = '" . hash("ripemd160", $password) . "';";
    $result = $link->query($sql);
    
    if($result->num_rows == 1){ //Om det kom fram ett resultat med samma användarnamn och lösenord sätts sessionens användarnamn
        $_SESSION['username'] = $username;
        header('location:ny.php');
    }
    else{
        echo "Fel användarnamn/lösenord";
    }
}
?>


<div id="logain">
    <form action="<?= basename($_SERVER["PHP_SELF"]); ?>" method="post">
    <svg xmlns="http://www.w3.org/2000/svg" id="Layer_1" data-name="Layer 1" viewBox="0 0 24 24" width="15" height="15"><path d="M16.043,14H7.957A4.963,4.963,0,0,0,3,18.957V24H21V18.957A4.963,4.963,0,0,0,16.043,14Z"/><circle cx="12" cy="6" r="6"/></svg><label for="username">Användarnamn:</label><br>
        

        <input type="text" id="username" name="username"><br>
        <svg xmlns="http://www.w3.org/2000/svg" xmlns:xlink="http://www.w3.org/1999/xlink" version="1.1" id="Capa_1" x="0px" y="0px" viewBox="0 0 512 512" style="enable-background:new 0 0 512 512;" xml:space="preserve" width="15" height="15">
    <g>
	<path d="M405.333,179.712v-30.379C405.333,66.859,338.475,0,256,0S106.667,66.859,106.667,149.333v30.379   c-38.826,16.945-63.944,55.259-64,97.621v128C42.737,464.214,90.452,511.93,149.333,512h213.333   c58.881-0.07,106.596-47.786,106.667-106.667v-128C469.278,234.971,444.159,196.657,405.333,179.712z M277.333,362.667   c0,11.782-9.551,21.333-21.333,21.333c-11.782,0-21.333-9.551-21.333-21.333V320c0-11.782,9.551-21.333,21.333-21.333   c11.782,0,21.333,9.551,21.333,21.333V362.667z M362.667,170.667H149.333v-21.333c0-58.91,47.756-106.667,106.667-106.667   s106.667,47.756,106.667,106.667V170.667z"/>
    </g>
    </svg><label for="pwd">Lösenord:</label><br>

        <input type="password" id="pwd" name="pwd">
        <br>
        <input id="logainbtn" type="submit" value="<?php 
            if(basename($_SERVER["PHP_SELF"]) == "nyanvändare.php"){
                echo "SiGn UP";
            }else{
                
                echo "LoGGa IN";
            } ?>">
    </form>
</div>
