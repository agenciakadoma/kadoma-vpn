// rea decompile_all
// name: FUN_00595bda
// address: 0x595bda
// body: available
// range: 0x595bda-0x595cfa inclusive
// range: 0x595d30-0x595d4c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x595d48 to 0x596657 API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

int FUN_00595bda(void)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int unaff_ESI;
  void *local_14;
  
  cVar3 = ___scrt_initialize_crt(1);
  if (cVar3 != '\0') {
    bVar2 = false;
    uVar4 = ___scrt_acquire_startup_lock();
    if (DAT_01179508 != 1) {
      if (DAT_01179508 == 0) {
        DAT_01179508 = 1;
        iVar6 = initterm_e(&DAT_005d1dd8,&DAT_005d1de8);
        if (iVar6 != 0) {
          ExceptionList = local_14;
          return 0xff;
        }
        initterm(&DAT_005d18fc,&DAT_005d1dd4);
        DAT_01179508 = 2;
      }
      else {
        bVar2 = true;
      }
      ___scrt_release_startup_lock(uVar4);
      piVar7 = (int *)FUN_00596575();
      if ((*piVar7 != 0) && (cVar3 = ___scrt_is_nonwritable_in_current_image(piVar7), cVar3 != '\0')
         ) {
        pcVar1 = (code *)*piVar7;
        guard_check_icall(0,2,0);
        (*pcVar1)();
      }
      piVar7 = (int *)FUN_0059657b();
      if ((*piVar7 != 0) && (cVar3 = ___scrt_is_nonwritable_in_current_image(piVar7), cVar3 != '\0')
         ) {
        register_thread_local_exe_atexit_callback(*piVar7);
      }
      uVar5 = ___scrt_get_show_window_mode();
      uVar8 = get_narrow_winmain_command_line();
      unaff_ESI = FUN_00596df0(0x400000,0,uVar8,uVar5);
      cVar3 = FUN_00596359();
      if (cVar3 != '\0') {
        if (!bVar2) {
          _cexit();
        }
        ___scrt_uninitialize_crt(1,0);
        ExceptionList = local_14;
        return unaff_ESI;
      }
      goto LAB_00595d47;
    }
  }
  FUN_00596205(7);
LAB_00595d47:
                    /* WARNING: Subroutine does not return */
  exit(unaff_ESI);
}

