
<?php

// Anslut till databasen
$host = 'studentmysql.miun.se';
$dbname = 'dama2100';
$username = 'dama2100';


try {//aslut
  $db = new PDO("mysql:host=$host;dbname=$dbname;charset=utf8", $username, $password);
} catch (PDOException $e) {
  die('Anslutningen till databasen misslyckades: ' . $e->getMessage());
}

// skapa databas
$sql = "CREATE TABLE IF NOT EXISTS posts (
  id INT(11) NOT NULL AUTO_INCREMENT,
  name VARCHAR(255) NOT NULL,
  content TEXT NOT NULL,
  tid DATETIME NOT NULL,
  PRIMARY KEY (id)
)";
$db->exec($sql);

// Kolla om ett inlägg har skickats in och spara det i databasen
if (isset($_POST['submit'])) {
  $name = $_POST['name'];
  $content = $_POST['content'];
  $tid = date('Y-m-d H:i:s');
  $stmt = $db->prepare("INSERT INTO posts (name, content, tid) VALUES (:name, :content, :tid)");
  $stmt->bindParam(':name', $name);
  $stmt->bindParam(':content', $content);
  $stmt->bindParam(':tid', $tid);
  $stmt->execute();
}

// Kolla om en post ska raderas och ta bort den från databasen
if (isset($_GET['delete'])) {
  $id = $_GET['delete'];
  $stmt = $db->prepare("DELETE FROM posts WHERE id = :id");
  $stmt->bindParam(':id', $id);
  $stmt->execute();
}

?>

    <link rel="stylesheet" href="css/style.css">
    <div class="G">GästBOK</div>
    <div class="sr">Du kan spara och radera inlägg i databasen</div>
    <div class="page2">
    <ul>
    <li><a href="index.php" target="_blank">Databasen</a></li>
    </ul>
    </div>
<!--formulär för att skicka in nya inlägg -->
<div class="form">
<form method="post">
  <label for="name">Namn:</label>
  <input type="text" name="name" required><br><br>

  <label for="content">Inlägg:</label>
  <textarea id="text" name="content" required></textarea><br>
  <br><input type="submit" name="submit" value="Skicka in">
</form>
</div>
<div id="in">
<?php

// Hämta alla inlägg och visa dem på sidan
$stmt = $db->query("SELECT * FROM posts ORDER BY tid DESC");
while ($row = $stmt->fetch()) {
  echo '<div>';
  echo '<strong>' . htmlspecialchars($row['name']) . '</strong> skrev inlägg den ' . htmlspecialchars($row['tid']) . ':<br>';
  echo '<p>' . htmlspecialchars($row['content']) . '</p>';
  echo '<a href="?delete=' . htmlspecialchars($row['id']) . '">Radera inlägg</a>';
  echo '</div>';
}

?>
</div>