// rea decompile_all
// name: FUN_0055a380
// address: 0x55a380
// body: available
// range: 0x55a380-0x55a50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_0055a380(int param_1,u_short *param_2)

{
  u_short uVar1;
  int iVar2;
  short *psVar3;
  undefined4 *in_ECX;
  undefined1 local_40c [1028];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_40c + 0x408);
  if (((param_1 != 0) && (iVar2 = FUN_0055a960(), iVar2 != 0)) &&
     (psVar3 = (short *)FUN_0055a370(), psVar3 != (short *)0x0)) {
    if (param_2 != (u_short *)0x0) {
      uVar1 = ntohs(psVar3[1]);
      *param_2 = uVar1;
    }
    memset(local_40c,0,0x401);
    iVar2 = getnameinfo(psVar3,*in_ECX,local_40c,0x401,0,0,2);
    if (iVar2 == 0) {
      iVar2 = FUN_0055acb0(local_40c);
      return iVar2 != 0;
    }
    if (iVar2 == 0x276d) {
      if (*psVar3 == 2) {
        iVar2 = FUN_0055a140(param_1,"%u.%u.%u.%u",(char)psVar3[2],*(undefined1 *)((int)psVar3 + 5),
                             (char)psVar3[3],*(undefined1 *)((int)psVar3 + 7));
      }
      else {
        if (*psVar3 != 0x17) {
          return false;
        }
        iVar2 = FUN_0055a140(param_1,
                             "%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X"
                             ,(char)psVar3[4],*(undefined1 *)((int)psVar3 + 9),(char)psVar3[5],
                             *(undefined1 *)((int)psVar3 + 0xb),(char)psVar3[6],
                             *(undefined1 *)((int)psVar3 + 0xd),(char)psVar3[7],
                             *(undefined1 *)((int)psVar3 + 0xf),(char)psVar3[8],
                             *(undefined1 *)((int)psVar3 + 0x11),(char)psVar3[9],
                             *(undefined1 *)((int)psVar3 + 0x13),(char)psVar3[10],
                             *(undefined1 *)((int)psVar3 + 0x15),(char)psVar3[0xb],
                             *(undefined1 *)((int)psVar3 + 0x17));
      }
      if (iVar2 != 0) {
        return true;
      }
    }
  }
  return false;
}

