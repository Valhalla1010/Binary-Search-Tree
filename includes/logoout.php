<!--David Marzban
DT100G
2023-03-23
-->

<?php
session_start();

if(session_destroy()){
    header('location:../logain.php');
}

?>