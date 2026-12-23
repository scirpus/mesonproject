local builddir = "/home/karl/development/cpp/mesonproject/build-debug"

local function build_and_test(target)
	vim.cmd("silent wall") -- save changed files

	vim.notify("Compiling...")
	vim.system({ "meson", "compile", "-C", builddir }, { text = true }, function(res)
		vim.schedule(function()
			if res.code ~= 0 then
				vim.notify((res.stdout or "") .. (res.stderr or ""), vim.log.levels.ERROR)
				return
			end
			require("neotest").run.run(target)
		end)
	end)
end

vim.keymap.set("n", "<leader>tt", function()
	build_and_test()
end, { desc = "Build and run nearest test" })

vim.keymap.set("n", "<leader>tf", function()
	build_and_test(vim.fn.expand("%:p"))
end, { desc = "Build and run test file" })

return {
	{ "mrcjkb/rustaceanvim", enabled = false },
	{
		"nvim-neotest/neotest",
		optional = true,
		opts = { adapters = { ["rustaceanvim.neotest"] = false } },
	},
}
