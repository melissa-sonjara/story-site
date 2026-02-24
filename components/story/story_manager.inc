<?php
/**
 *
 * Provides a central management class for event handlers and 
 * common functionality for the story component.
 */

class StoryManager
{
	function __construct()
	{

	}

	static function setDefaults()
	{
		//TODO: Set default configuration parameters here
	}
	
	static function displayStory($identifier, &$continue)
	{
		try
		{
			trace("Searching for story with identifier '$identifier'", 2);
			$story = Story::findByIdentifier($identifier);
			$page = ComponentPage::findByIdentifier("story", "WHERE enabled=1");
			Fakoli::put("story", $story);
			
			$pageView = new ComponentPageView($page, "{$page->template}.tpl");
			
			$page_role = $page->role;
			
			if (!checkRole($page->role))
			{
				LoginManager::storeRedirectPage();
				redirect("/login");
			}
			
			echo $pageView->drawView();
			
			$continue = false;
		}
		catch(DataNotFoundException $e)
		{
			
		}
		
		return $identifier;
	}
	
	static function enumerateItems($items)
	{
		$stories = Query::create('Story', "ORDER BY title")->execute();
		
		$items["Stories"] = $stories;
		return $items;
	}
	
	static function upgradeComponent($version)
	{
		$mgr = new StoryUpgradeManager();
		$mgr->upgrade($version);
	}
}

?>