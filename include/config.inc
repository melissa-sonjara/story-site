<?php
/**
 * Application configuration variables.
 */
$config = array(

	"sitename"		=> "ashes-and-lies.com",
	"homedir"		=> "/Users/melissagreen/code/story-site",	/* Base directory for this application */
	"uploadbase"	=> "/Users/melissagreen/uploads/ashes-and-lies.com",
	"uploaddir" 	=> "documents", 			/* Directory for uploads */
	"email_from" 	=> "webmaster@ashes-and-lies.com", 		/* From address for generated emails */
    "http_host"		=> "ashes.test",			/* URL for this server */

    "email_contact" => "melissa@ashes-and-lies.com",	 	/* Email Address for contact */
    "email_name" 	=> "Melissa Green", 		/* Name of contact */
    
    "trace_path"	=> "/Users/melissagreen/logs/ashes-and-lies.log",			/* File path to trace output log */
    "trace_level"	=> 4,						/* Debugging trace level (0-5) */
	"trace_detail"	=> 'TraceDetailHigh',			/* Detail level for trace output */

	// Application specific settings - migrate to ApplicationSettings?
	"enable_user_login"		=>	'true',
	"allow_pdf_download"	=>  'true',
	"thumbnail_size"		=>	75,
	"prettyURLs"			=>	'true',
	"admin_SSL"				=>	'true',

	"file_backed_cache_directory"	=> "/Users/melissagreen/uploads/ashes-and-lies.com/cache"
);

$auto_form_defaults = array(

	"labelCSS"	=>	"label",
	"buttonCSS"	=>	"button",
	"componentPath"	=> "/fakoli"
);


require_once realpath(dirname(__FILE__))."/connection.inc";
require_once realpath(dirname(__FILE__))."/defaults.inc";
require_once "framework/functions.inc";

/**
 * Pull out a simple reference to the request method
 */
$method = $_SERVER["REQUEST_METHOD"];
?>
