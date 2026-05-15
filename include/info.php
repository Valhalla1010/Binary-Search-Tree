<div id="divInfo">
<h2>Övrig information</h2>
    <ul>
        <li><b>Datum/klockslag: </b><p>
                <?php 
                    $date = date("Y-m-d h:i:s"); //få aktuellt datum och tid
                    $dayOfWeek = date("1", strtotime($date)); //konvertera datum till veckodag
                    if($dayOfWeek === "Friday"){ //kolla om dagen är fredag
                        $date .= " - Äntligen Fredag!!";
                    }
                    echo $date;
                ?>
            </p></li>
        <li><b>Min IP-adress: </b> <p>
            <?php
            //Hämtar super global variabel som erhåller information om ip adress
            $ipaddress = $_SERVER["REMOTE_ADDR"];
            echo $ipaddress;

            ?>
        </p></li>
        <li><b>Sökväg/filnamn: </b> <p>
            <?php
            //Hämtar super global variabel som erhåller information om filnamnet för scriptet
            echo $_SERVER["SCRIPT_NAME"];

            ?>
        </p></li>
        <li><b>User agent-sträng: </b> <p>
            <?php
            //Hämtar super global variabel som erhåller information om användar agent sträng
            $user_agent = $_SERVER['HTTP_USER_AGENT'];
                
                echo $user_agent ;
            ?>
        </p></li>
    </ul>
</div>