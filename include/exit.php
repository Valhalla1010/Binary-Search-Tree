<?php
session_start();

// Unset all of the session variables
$_SESSION = array();

// Destroy the session cookie
if (ini_get("session.use_cookies")) {
    $params = session_get_cookie_params();
    
}

// Destroy the session
session_destroy();

// Redirect the user to the login page
header("location:../login.php");

?>
