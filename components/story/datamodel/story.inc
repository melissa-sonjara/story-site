<?php
class Story extends DataItem
{
	var $table = "story";
	var $primary_key = "story_id";
	
	var $fields = [	"story_id"			=>	'Number',
					"identifier"		=>	'String',
					"title"				=>	'String',
					"story"				=>	'HTML',
					"year"				=>	'Number',
					"category"			=>	'String'
	];
	
	
	static function findByIdentifier($identifier)
	{
		return Query::create('Story', "WHERE identifier=:i")
					->bind(":i", $identifier)
					->executeSingle();
	}
}