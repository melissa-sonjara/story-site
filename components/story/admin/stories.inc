<?php
Fakoli::using("story");

$menu_item = "Stories";

$stories = Query::create('Story', "ORDER BY title")->execute();

$table = new DataListView($stories, "stories");

$table->column("Story","<a href='story_form?story_id={story_id}'>{title|Untitled}</a>", true)
	  ->column("Identifier", "{identifier}", true)
	  ->column("Category", "{category}", true)
	  ->column("Year", "{year}", true);

$table->pageSize = 20;
$table->sortable = true;
$table->filter = true;
$table->emptyMessage = "No Stories have been added yet";

$script .= $table->writeScript();
$table->drawView();

?>
<br/>
<a class='button' href='story_form'>Add a Story</a>