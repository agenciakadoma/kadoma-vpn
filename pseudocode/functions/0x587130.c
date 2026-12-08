// rea decompile_all
// name: FUN_00587130
// address: 0x587130
// body: available
// range: 0x587130-0x5872a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00587130(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_34 [44];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  if (param_1 == 0) {
    return 0;
  }
  memset(local_34,0,0x2c);
  FUN_00532f00(0x132a,0);
  uVar2 = FUN_005872b0(0);
  iVar3 = FUN_00533280(0xd000309,in_ECX + 8,uVar2);
  if (iVar3 != 0) {
    uVar2 = thunk_FUN_0052ef80();
    iVar3 = FUN_00533860(0x3000306,uVar2);
    if (iVar3 != 0) {
      iVar3 = FUN_00532fc0(0xb000308,*(undefined1 *)(in_ECX + 0x34),0);
      if (iVar3 != 0) {
        iVar3 = FUN_00532fc0(0xb000323,*(undefined1 *)(in_ECX + 0x35),0);
        if (iVar3 != 0) {
          iVar3 = FUN_00533410(0xb00031c,*(undefined1 *)(in_ECX + 0x28),0);
          if (iVar3 != 0) {
            if (*(char *)(in_ECX + 0x28) != '\0') {
              iVar3 = thunk_FUN_0052f4a0();
              if (iVar3 != 0) {
                iVar3 = FUN_0052f6a0(0x800030d,local_34);
                if (iVar3 == 0) goto LAB_00587286;
              }
            }
            cVar1 = FUN_0052dfb0();
            if (cVar1 == '\0') {
              iVar3 = FUN_00533830(0x3000347,in_ECX + 0x38);
              if (iVar3 == 0) goto LAB_00587286;
            }
            iVar3 = FUN_005334d0(local_34);
            if (iVar3 != 0) {
              FUN_005657b0();
              return 1;
            }
          }
        }
      }
    }
  }
LAB_00587286:
  FUN_005657b0();
  return 0;
}

