// rea decompile_all
// name: FUN_00584692
// address: 0x584692
// body: available
// range: 0x584692-0x584755 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0058464f) */
/* WARNING: Removing unreachable block (ram,0x00584659) */

void FUN_00584692(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int in_EAX;
  int iVar5;
  DWORD DVar6;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  iVar3 = *unaff_EDI;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (((iVar3 != 0) && (iVar3 != in_EAX + 0x790)) &&
     (piVar1 = (int *)(iVar3 + 8), piVar1 != (int *)0x0)) {
    iVar5 = 0;
    LOCK();
    if (*piVar1 == 0) {
      *piVar1 = 0;
    }
    else {
      iVar5 = *piVar1;
    }
    UNLOCK();
    if (iVar5 != 0) {
      iVar5 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar5 = *piVar1;
      }
      UNLOCK();
      if ((iVar5 == 0) || (iVar5 == 8)) {
        iVar5 = 0;
      }
      else {
        LOCK();
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      puVar2 = *(undefined4 **)(unaff_EBP + -0x18);
      *(int *)(unaff_EBP + -0x18) = iVar5;
      UNLOCK();
      if (puVar2 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar2 + 1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + unaff_ESI;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          DVar6 = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(DVar6);
          unaff_ESI = -1;
        }
      }
      *(int *)(unaff_EBP + -0x20) = iVar3;
      if (iVar3 != 0) {
        iVar4 = 0;
        LOCK();
        iVar5 = *(int *)(unaff_EBP + -0x18);
        if (iVar5 == 0) {
          *(int *)(unaff_EBP + -0x18) = 0;
        }
        else {
          iVar4 = iVar5;
        }
        UNLOCK();
        if (iVar4 != 0) {
          *(undefined1 *)(unaff_EBP + -4) = 1;
          iVar4 = 0;
          LOCK();
          iVar5 = *(int *)(unaff_EBP + -0x18);
          if (iVar5 == 0) {
            *(int *)(unaff_EBP + -0x18) = 0;
          }
          else {
            iVar4 = iVar5;
          }
          UNLOCK();
          if ((iVar4 == 0) || (iVar4 == 8)) {
            iVar4 = 0;
          }
          else {
            LOCK();
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            UNLOCK();
            *(int *)(unaff_EBP + -0x20) = iVar3;
          }
          LOCK();
          UNLOCK();
          FUN_005869b0(iVar4);
          FUN_00584692();
          return;
        }
      }
    }
  }
  LOCK();
  puVar2 = *(undefined4 **)(unaff_EBP + -0x18);
  *(int *)(unaff_EBP + -0x18) = 0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + unaff_ESI;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      DVar6 = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(DVar6);
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

