<!--David Marzban
DT100G
2023-03-23
-->



<?php

session_start();


include("includes/header.php");

?>
<!DOCTYPE html>
<html lang="sv">
<style>
    div.div3{
        display: flex;
        justify-content: center;
         align-items: center;
        flex-direction: column;
        height: 600px;
        padding: 0 10%;
        transition: 0.1s linear;
        font-size: larger;
        font-family: Arial, Helvetica, sans-serif;
    }
    div.t4{
        width: 100%;
         margin: auto;
         border: 1px solid red;
         background-color: blueviolet;
         font-size: larger;
         font-family:'Trebuchet MS', 'Lucida Sans Unicode', 'Lucida Grande', 'Lucida Sans', Arial, sans-serif;

    }
    div.t5{
        width: 100%;
         margin: auto;
         border: 1px solid red;
         background-color: green;
         font-size: larger;
         font-family:'Trebuchet MS', 'Lucida Sans Unicode', 'Lucida Grande', 'Lucida Sans', Arial, sans-serif;
    }
</style>
<div class="div3">
    <video width="100%" height="400" autoplay loop>
        <source src="t.mp4" type="video/mp4">
    </video>
    <div class="t4">Gå till meny sen klicka på 'Film'. Sök sedan på en film.<br> välja filmen och sen du kan se Genre, Released, Ratad, run time...
    <br> Du kan gå till IMDb hemsidan och ta mer information om film. 
    <br>Du kan titta på Official Trailer och se hur många männikor tycker om film. </div>
        <img src="i.jpg" alt="IMDb" width="100%" height="200" >
        <div class="t5">Det finns också en länk för att lyssna på radio och music.<br> Du klickar på 'Radio' i meny, och du kan tillbaka till
        ditt konto med klicka på Back.</div>
    
</div></html>