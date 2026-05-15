<!--David Marzban
DT100G
2023-03-23
-->



<?php

include("logain.php");


//Om både namn och lösenord är satt för att skapa en ny användare
if(isset($_POST['username']) && isset($_POST['pwd']) && $_POST['username'] != "" && $_POST['pwd'] != ""){
    $username = $_POST['username'];
    $password = $_POST['pwd'];

    if(strlen($username) > 2 && strlen($username) < 20){
        if(strlen($password) > 4 && strlen($password) < 20){
            $link = mysqli_connect('studentmysql.miun.se', 'dama2100', '4jm48q4g', 'dama2100');


            if(!$link){
                die('Could not connect');
            }

            //Hämtar alla användare med samma användarnamn som den nya användaren försökte skapa
            $sql = "SELECT * from users where name = '" . $username . "';";
            $result = $link->query($sql);
            
            if($result->$num_rows == 0){ //Om användarnamnet är ledigt adderas användaren till databasen med ett hashat lösenord
                $date = date("Y-m-d");
                $sql = "INSERT into users(name, date, password) values ('" . $username . "', '" . $date . "', '" .hash("ripemd160", $password) . "');";
                $link->query($sql);

                //Loggar automatiskt in den nya användaren
                $_SESSION['username'] = $username;
                header("location:ny.php");
            }else{ //Om användarnamnet är upptaget
                echo "<script type='text/javascript'>
                alert('Användarnamnet är upptaget!');
                </script>";
            }
            //close
            $link->close();
        }
        else{
            echo "<script type='text/javascript'>
            alert('Lösenordet måste vara mellan 5-20 karaktärer!!');
            </script>";
        }
    }
    else{
        echo "<script type='text/javascript'>
        alert('Användarnamnet måste vara mellan 3-20 karaktärer!');
        </script>";
    }
}
?>