<?php
$kandivali = [
    "name" => "Kandivali",
    "district" => "Mumbai Suburban",
    "pincodes" => ["400067", "400101"],
    "attractions" => "Growel's 101, Poisar Gymkhana",
    "connectivity" => "WEH, Link Road, SV Road"
];

echo "<h2>Details for " . $kandivali['name'] . "</h2>";
echo "<ul>";
foreach ($kandivali as $key => $value) {
    $formattedKey = ucfirst(str_replace('_', ' ', $key));
    $val = is_array($value) ? implode(", ", $value) : $value;
    echo "<li><strong>$formattedKey:</strong> $val</li>";
}
echo "</ul>";
?>
