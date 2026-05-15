<?php

    // för spara inlägg i en textfil i serialiserad from
    function addPost($post){
        $file = 'posts.txt';
        $posts = array();
        if(file_exists($file)){
            $data = file_get_contents($file);
            $posts = unserialize($data);
        }
        $posts[] = $post;
        $data = serialize($posts);
        file_put_contents($file, $data);
    }


    //för hämta alla inlägg från textfilen
    function getPosts(){
        $file = 'posts.txt';
        $posts = array();
        if(file_exists($file)){
            $data = file_get_contents($file);
            $posts= unserialize($data);
        }
        return $posts;

    }


    //för radera ett inlägg från textfilen
    function delPost($index){
        $file= 'posts.txt';
        $posts = array();
        if(file_exists($file)){
            $data = file_get_contents($file);
            $posts = unserialize($data);
        }
        unset($posts[$index]);
        $data = serialize($posts);
        file_put_contents($file,$data);
    }


    //kolla om ett inlägg har skickat in och spara det i textfilen
    if (isset($_POST['submit'])) {
        $name = $_POST['name'];
        $content = $_POST['content'];
        $date = date('Y-m-d');
        $time = date('H:i:s');
        $post = array('name' => $name, 'content' => $content, 'date' => $date, 'time' => $time);
        addPost($post);
    }


    //kolla om en post ska raderas och tabort den från textfilen
    if(isset($_GET['delete'])){
        $index = $_GET['delete'];
        delPost($index);
    }
?>