<?php
session_start();

//Om sessionsvariabeln för user inte är satt byts sidan till inloggningssidan
if(!isset($_SESSION['user'])){
    header("location:login.php");
}

$page_title = "Information";  //Variabel för hemsidans titel
include("include/header.php");
include("include/topbar.php");
include("include/info.php");
include("include/footer.php"); ?>